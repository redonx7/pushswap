/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils_bonus.c                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rbennace <rbennace@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 21:47:17 by rbennace          #+#    #+#             */
/*   Updated: 2026/11/25 21:56:49 by rbennace         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include "get_next_line_bonus.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	size_t				i;
	unsigned char		*d;
	const unsigned char	*s;

	s = (const unsigned char *)src;
	d = (unsigned char *)dest;
	if (d == s || n == 0)
		return (dest);
	if (d < s)
	{
		i = -1;
		while (++i < n)
			d[i] = s[i];
	}
	else
	{
		i = n + 1;
		while (--i > 0)
		{
			d[i - 1] = s[i - 1];
		}
	}
	return (dest);
}

char	*ft_strdup(const char *s)
{
	char	*d;
	size_t	i;

	d = malloc((ft_strlen(s) + 1) * sizeof(char));
	if (!d)
		return (0);
	i = 0;
	while (s[i])
	{
		d[i] = s[i];
		i++;
	}
	d[i] = '\0';
	return (d);
}

size_t	ft_strlcpy(char *dest, const char *src, size_t size)
{
	size_t	i;

	i = 0;
	if (size > 0)
	{
		while (src[i] && i < size - 1)
		{
			dest[i] = src[i];
			i++;
		}
		dest[i] = '\0';
	}
	while (src[i])
		i++;
	return (i);
}

char	*ft_strjoin(const char *s1, const char *s2, int free_s2)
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

char	*ft_substr(const char *s, unsigned int start, size_t len)
{
	size_t		i;
	char		*str;
	size_t		max;

	max = (long unsigned int)start;
	if (len == 0 || max > 4294967294 || ft_strlen(s) < start)
	{
		str = malloc(1);
		if (!str)
			return (0);
		str[0] = '\0';
		return (str);
	}
	if (len > ft_strlen(s) - start)
		len = ft_strlen(s) - start;
	str = malloc(sizeof(char) * (len + 1));
	if (!(str))
		return (0);
	i = -1;
	while (s[start + ++i] && i <= len - 1)
		str[i] = s[start + i];
	str[i] = '\0';
	return (str);
}
