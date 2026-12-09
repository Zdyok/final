/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykada <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 16:34:02 by ykada             #+#    #+#             */
/*   Updated: 2026/12/09 16:34:03 by ykada            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	split_arr_len(char *s, char c)
{
	size_t	i;
	size_t	len;

	i = 0;
	len = 0;
	while (*(s + i) && (*(s + i) == c))
		i++;
	while (*(s + i))
	{
		if (*(s + i) != c && (*(s + i + 1) == c || *(s + i + 1) == '\0'))
			len++;
		i++;
	}
	return (len);
}

static char	**fill_in_arr(char **p, char *s, char c, size_t arr_len)
{
	size_t	i;
	size_t	j;
	size_t	k;

	i = 0;
	j = 0;
	while (i < arr_len)
	{
		while (*(s + j) && (*(s + j) == c))
			j++;
		k = 0;
		while (*(s + j) && !(*(s + j) == c))
			*(*(p + i) + k++) = *(s + j++);
		*(*(p + i++) + k) = '\0';
	}
	*(p + i) = NULL;
	return (p);
}

static size_t	split_str_len(char *s, char c, size_t *j)
{
	size_t	len;

	len = 0;
	while (*(s + *j) && (*(s + *j) == c))
		*j += 1;
	while (*(s + *j) && !(*(s + *j) == c))
	{
		len++;
		*j += 1;
	}
	return (len);
}

static char	**free_memory(char **p, size_t i)
{
	if (i == 0)
		return (free(p), NULL);
	i -= 1;
	while (i > 0)
	{
		free(*(p + i));
		i--;
	}
	free(*(p + i));
	free(p);
	return (NULL);
}

char	**ft_split(char const *s, char c)
{
	size_t	i;
	size_t	str_len;
	size_t	arr_len;
	char	**p;
	size_t	j;

	if (!s)
		return (NULL);
	arr_len = split_arr_len((char *)s, c);
	p = malloc(((arr_len + 1) * sizeof(char *)));
	if (!p)
		return (NULL);
	i = 0;
	j = 0;
	while (i < arr_len)
	{
		str_len = split_str_len((char *)s, c, &j);
		*(p + i) = malloc(str_len + 1);
		if (!*(p + i))
			return (free_memory(p, i));
		i++;
	}
	return (fill_in_arr(p, (char *)s, c, arr_len));
}
