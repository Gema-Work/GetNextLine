/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jbillonn <jbillonn@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 09:28:17 by jbillonn          #+#    #+#             */
/*   Updated: 2026/12/17 22:47:50 by jbillonn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*get_before_next_line(char *str)
{
	char	*new;
	size_t	len;

	len = 0;
	while (str[len] && str[len] != '\n')
		len++;
	if (str[len] == '\n')
		len++;
	new = malloc((len + 1) * sizeof(char));
	if (!new)
		return (NULL);
	ft_memcpy(new, str, len);
	new[len] = '\0';
	return (new);
}

void	get_after_next_line(char **res)
{
	char	*str;
	char	*new;

	new = NULL;
	str = ft_strchr(*res, '\n');
	if (str && str[1])
		new = ft_strdup(str + 1);
	free(*res);
	*res = new;
}

void	store_next_line(char *buf, char **res)
{
	char	*temp;

	temp = ft_strjoin(*res, buf);
	free(*res);
	*res = temp;
}

ssize_t	read_until_newline(int fd, char **res)
{
	char	*buf;
	ssize_t	n;

	buf = malloc((BUFFER_SIZE + 1) * sizeof(char));
	if (!buf)
		return (-1);
	n = 1;
	while (n > 0 && !ft_strchr(*res, '\n'))
	{
		n = read(fd, buf, BUFFER_SIZE);
		if (n < 0)
			break ;
		buf[n] = '\0';
		store_next_line(buf, res);
		if (!*res)
			n = -1;
	}
	free(buf);
	return (n);
}

char	*get_next_line(int fd)
{
	static char	*res;
	char		*line;

	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	line = NULL;
	if (read_until_newline(fd, &res) >= 0 && res && *res)
		line = get_before_next_line(res);
	if (!line)
	{
		free(res);
		res = NULL;
		return (NULL);
	}
	get_after_next_line(&res);
	return (line);
}
