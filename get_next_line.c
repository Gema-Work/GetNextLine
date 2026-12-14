/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jbillonn <jbillonn@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 09:28:17 by jbillonn          #+#    #+#             */
/*   Updated: 2026/12/14 11:35:56 by jbillonn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*get_before_next_line(char *str)
{
	char	*new;
	int	len;	

	while (str[len] && str[len] != '\n')
		len++;
	new = malloc((len + 1) * sizeof(char);
	len = 0;
	while (str[len] && str[len] != '\n')
	{
		new[len] = str[len];
		len++;
	}
	new[len] = '\n';
	return (new);
}

char	*get_next_line(int fd);
{
	static char	*res;
	char		*buf;
	char		*temp;
	int			n;

	buf = malloc(BUFFER_SIZE * sizeof(char));
	if (!buf)
	{
		free(buf);
		return (NULL);
	}
	n = read(fd, &buf, BUFFER_SIZE);
	if (n == -1)
		return (NULL);
	while (n > 0 && !ft_strchr(res, '\n'))
	{
		n = read(fd, &buf, BUFFER_SIZE);
		if (n == -1)
			return (NULL);
		if (n == 0)
			break ;
		temp = ft_strjoin(res, buf);
		free(res);
		res = temp;
		free(temp);
	}

	if (ft_strchr(res, '\n'))
		temp = get_before_next_line(res);
	else
		temp = ft_strdup(res);
	return (temp);
}
