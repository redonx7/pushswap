/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rbennace <rbennace@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 21:47:27 by rbennace          #+#    #+#             */
/*   Updated: 2026/12/07 23:26:38 by rbennace         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line_bonus.h"
#include <unistd.h>
#include <stdlib.h>
#include "libft.h"

#define FREE_S2 1
#define NFREE_S2 0

static char	*gnl_strjoin(const char *s1, const char *s2, int free_s2)
{
	char	*str;

	if (!s1 && !s2)
		return (ft_strdup(""));
	if (s1 == 0)
		str = (ft_strdup(s2));
	else if (!s2)
		str = (ft_strdup(s1));
	else
	{
		str = malloc(sizeof(char) * (ft_strlen(s1) + ft_strlen(s2)) + 1);
		if (str)
		{
			ft_strlcpy(str, s1, ft_strlen(s1) + 1);
			ft_strlcpy(str + ft_strlen(s1), s2, ft_strlen(s2) + 1);
		}
	}
	if (s1)
		free((char *)s1);
	if (s2 && free_s2)
		free((char *)s2);
	return (str);
}

static char	*check_read(char *line, char *buffer, ssize_t count)
{
	if (count < 0)
	{
		buffer[0] = '\0';
		free(line);
		return (NULL);
	}
	if (line[0] == '\0')
	{
		free(line);
		return (NULL);
	}
	return (line);
}

static char	*get_line(char *line, char *buffer)
{
	ssize_t	i;

	if (ft_strchr(buffer, '\n') != 0)
	{
		i = ft_strlen(buffer) - ft_strlen(ft_strchr(buffer, '\n'));
		line = gnl_strjoin(line, ft_substr(buffer, 0, i + 1), FREE_S2);
		if (!line)
			return (0);
		ft_memmove(buffer, buffer + i + 1, ft_strlen(buffer + i + 1) + 1);
	}
	else
	{
		line = gnl_strjoin(line, buffer, NFREE_S2);
		if (!line)
			return (0);
		buffer[0] = '\0';
	}
	return (line);
}

char	*get_next_line(int fd)
{
	static char	buffer[FD_MAX][BUFFER_SIZE + 1];
	ssize_t		count;
	char		*line;

	if (fd < 0 || fd >= FD_MAX || BUFFER_SIZE <= 0)
		return (0);
	line = ft_strdup("");
	if (!line)
		return (0);
	while (!ft_strchr(line, '\n'))
	{
		if (buffer[fd][0] == '\0')
		{
			count = read(fd, buffer[fd], BUFFER_SIZE);
			if (count <= 0)
				return (check_read(line, buffer[fd], count));
			buffer[fd][count] = '\0';
		}
		line = get_line(line, buffer[fd]);
		if (!line)
			return (NULL);
	}
	return (line);
}
