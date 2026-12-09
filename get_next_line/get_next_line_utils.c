/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykada <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 16:31:57 by ykada             #+#    #+#             */
/*   Updated: 2026/12/09 16:32:00 by ykada            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*free_leftover_and_ret_null(int fd, char **leftover)
{
	if (fd == -1)
	{
		free(*leftover);
		*leftover = NULL;
		return (NULL);
	}
	return (NULL);
}

char	*ft_strchr(const char *s, int c)
{
	size_t	i;
	char	d;

	i = 0;
	d = (char)c;
	while (*((char *)s + i))
	{
		if (*((char *)s + i) == d)
			return ((char *)s + i);
		i++;
	}
	if (d == '\0')
		return ((char *)s + i);
	return (NULL);
}

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	dst_len;
	size_t	src_len;
	size_t	i;
	size_t	j;

	i = 0;
	dst_len = ft_strlen(dst);
	src_len = ft_strlen(src);
	if (dst_len >= size)
		return (size + src_len);
	j = dst_len;
	while ((size - dst_len - 1) > i && src[i])
	{
		dst[j++] = src[i++];
	}
	dst[j] = '\0';
	return (dst_len + src_len);
}

char	*ft_strjoin(char const *s1, char const *s2)
{
	size_t	len;
	char	*new;
	size_t	i;

	i = 0;
	if (!s1 || !s2)
		return (NULL);
	len = ft_strlen(s1) + ft_strlen(s2);
	new = malloc(len + 1);
	if (new == NULL)
		return (NULL);
	while (i < len + 1)
		*(new + i++) = 0;
	ft_strlcat(new, s1, len + 1);
	ft_strlcat(new, s2, len + 1);
	return (new);
}

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	size_t	i;
	size_t	new_size;
	size_t	s_len;
	char	*new;

	if (!s)
		return (NULL);
	s_len = ft_strlen(s);
	if (len == 0 || start >= s_len)
		new_size = 0;
	else if (s_len - start < len)
		new_size = s_len - start;
	else
		new_size = len;
	i = 0;
	new = malloc(new_size + 1);
	if (new == NULL)
		return (NULL);
	while (i < new_size && *(s + start))
		new[i++] = s[start++];
	*(new + i) = '\0';
	return (new);
}
