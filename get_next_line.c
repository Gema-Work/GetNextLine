/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jbillonn <jbillonn@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 09:28:17 by jbillonn          #+#    #+#             */
/*   Updated: 2026/12/17 21:22:20 by jbillonn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*get_before_next_line(char *str)
{
	char	*new;
	int	len;	

	len = 0;
	while (str[len] && str[len] != '\n')
		len++;
	new = malloc((len + 2) * sizeof(char));
	if (!new)
	{
		free(new);
		return (NULL);
	}
	len = 0;
	while (str[len] && str[len] != '\n')
	{
		new[len] = str[len];
		len++;
	}
	new[len] = '\n';
	new[len + 1] = '\0';
	return (new);
}

void	get_after_next_line(char *str, char **res)
{
	char *temp;

	while (*str && *str != '\n')
		str++;
	str++;
	temp = (get_before_next_line(str));
	free(*res);
	*res = temp;
}

void	store_next_line(char *buf, char **res)
{
	char	*temp;

	temp = ft_strjoin(*res, buf);
	free(*res);
	*res = temp;
}

char	*get_next_line(int fd)
{
	static char	*res;
	char		*buf;
	char		*final;
	int			n;

	buf = malloc((BUFFER_SIZE + 1) * sizeof(char));
	if (!buf)
	{
		free(buf);
		return (NULL);
	}
	n = read(fd, buf, BUFFER_SIZE);
	if (n == -1)
		return (NULL);
	buf[n] = '\0';
	store_next_line(buf, &res);
	while (n > 0 && !ft_strchr(res, '\n'))
	{
		n = read(fd, buf, BUFFER_SIZE);
		if (n == -1)
			return (NULL);
		buf[n] = '\0';
		if (n == 0)
			break ;
		store_next_line(buf, &res);
	}

	if (ft_strchr(res, '\n'))
		final = get_before_next_line(res);
	else
		final = ft_strdup(res);
	get_after_next_line(res, &res);
	if (!final)
	{
		free(final);
		return (NULL);
	}
	return (final);
}

#include <fcntl.h>
#include <stdio.h>

int	main(int argc, char **argv)
{
	if (argc != 2)
		return (1);
	int (fd) = open(argv[1], O_RDWR);
	if (fd <= 0)
		return (write(1, "file not found\n", 14));
	printf("%s\n", get_next_line(fd));
	return (0);
}
