/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbahram <mbarham@student.42amman.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/30 19:30:12 by mbahram           #+#    #+#             */
/*   Updated: 2026/12/30 19:31:45 by mbahram          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "get_next_line_bonus.h"

static char	*ft_free(char **ptr)
{
	free(*ptr);
	*ptr = NULL;
	return (NULL);
}

static char	*ft_cut(char **saved)
{
	char	*line;
	char	*rest;
	int		i;

	i = 0;
	while ((*saved)[i] != '\0' && (*saved)[i] != '\n')
		i++;
	if ((*saved)[i] == '\n')
		i++;
	line = ft_substr(*saved, 0, i);
	if (!line || (*saved)[i] == '\0')
	{
		ft_free(saved);
		return (line);
	}
	rest = ft_strdup(*saved + i);
	free(*saved);
	*saved = rest;
	if (!rest)
		return (ft_free(&line));
	return (line);
}

static char	*ft_join(char *saved, char *buf)
{
	char	*res;

	res = ft_strjoin(saved, buf);
	free(saved);
	return (res);
}

static char	*ft_read(int fd, char *saved)
{
	char	*buf;
	int		bytes;

	buf = malloc((size_t)BUFFER_SIZE + 1);
	if (!buf)
		return (ft_free(&saved));
	bytes = 1;
	while (bytes > 0 && !ft_strchr(saved, '\n'))
	{
		bytes = read(fd, buf, BUFFER_SIZE);
		if (bytes > 0)
		{
			buf[bytes] = '\0';
			saved = ft_join(saved, buf);
			if (!saved)
				bytes = -1;
		}
	}
	free(buf);
	if (bytes < 0)
		return (ft_free(&saved));
	return (saved);
}

char	*get_next_line(int fd)
{
	static char	*saved[4096];

	if (fd < 0 || fd >= 4096 || BUFFER_SIZE <= 0)
		return (NULL);
	saved[fd] = ft_read(fd, saved[fd]);
	if (!saved[fd])
		return (NULL);
	return (ft_cut(&saved[fd]));
}
