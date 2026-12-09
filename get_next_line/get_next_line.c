/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykada <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 16:31:37 by ykada             #+#    #+#             */
/*   Updated: 2026/12/09 16:31:38 by ykada            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

static char	*free_leftover(char **leftover)
{
	free(*leftover);
	*leftover = NULL;
	return (NULL);
}

static char	*last_line(char **leftover, char **buf)
{
	char	*line;

	line = NULL;
	if (*leftover && leftover[0][0] != '\0')
	{
		line = ft_substr(*leftover, 0, ft_strlen(*leftover));
		if (!line)
			return (free(*buf), free_leftover(leftover));
	}
	free(*buf);
	free(*leftover);
	*leftover = NULL;
	return (line);
}

static char	*get_line(char **leftover, char **buf)
{
	char	*temp;
	char	*line;
	size_t	nl_idx;

	nl_idx = ft_strchr(*leftover, '\n') - *leftover;
	line = ft_substr(*leftover, 0, nl_idx + 1);
	if (!line)
		return (free(*buf), free_leftover(leftover));
	temp = *leftover;
	*leftover = ft_substr(*leftover, nl_idx + 1, ft_strlen(*leftover));
	if (!*leftover)
		return (free(temp), free(*buf), free(line), NULL);
	return (free(*buf), free(temp), line);
}

static char	*fill_in_leftover(char **buf, char **leftover)
{
	char	*temp;

	if (!*leftover)
	{
		*leftover = ft_substr(*buf, 0, BUFFER_SIZE);
		if (!*leftover)
			return (free(*buf), NULL);
		return (*leftover);
	}
	temp = *leftover;
	*leftover = ft_strjoin(*leftover, *buf);
	if (!*leftover)
		return (free(temp), free(*buf), NULL);
	return (free(temp), *leftover);
}

char	*get_next_line(int fd)
{
	static char	*leftover;
	char		*buf;
	ssize_t		rd;

	if (fd < 0 || BUFFER_SIZE <= 0)
		return (free_leftover_and_ret_null(fd, &leftover));
	buf = malloc((size_t)BUFFER_SIZE + 1);
	if (!buf)
		return (NULL);
	rd = 1;
	while (!(leftover && ft_strchr(leftover, '\n')) && rd != 0)
	{
		rd = read(fd, buf, BUFFER_SIZE);
		if (rd == -1)
			return (free(buf), free_leftover(&leftover));
		buf[rd] = '\0';
		if (fill_in_leftover(&buf, &leftover) == NULL)
			return (NULL);
	}
	if (leftover && ft_strchr(leftover, '\n'))
		return (get_line(&leftover, &buf));
	return (last_line(&leftover, &buf));
}
