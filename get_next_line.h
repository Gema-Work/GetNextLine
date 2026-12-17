/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jbillonn <jbillonn@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 09:29:36 by jbillonn          #+#    #+#             */
/*   Updated: 2026/12/17 20:20:22 by jbillonn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_H
# define GET_NEXT_LINE_H

#ifndef BUFFER_SIZE
# define BUFFER_SIZE 42
#endif

# include <unistd.h>
# include <stdlib.h>
# include <stddef.h>

char	*get_next_line(int fd);
int     ft_strlen(char *str);
char    *ft_strchr(const char *s, int c);
void    *ft_memcpy(void *dest, const void *src, size_t n);
char    *ft_strjoin(char const *s1, char const *s2);
char	*ft_strdup(const char *s);

#endif
