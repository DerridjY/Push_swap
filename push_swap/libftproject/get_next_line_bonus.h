/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_bonus.h                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yderridj <yderridj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 14:43:38 by yderridj          #+#    #+#             */
/*   Updated: 2025/11/17 10:01:45 by yderridj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_BONUS_H
# define GET_NEXT_LINE_BONUS_H

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 42
# endif

# ifndef MAX_FD
#  define MAX_FD 1024
# endif

# include <fcntl.h>
# include <stdio.h>
# include <string.h>
# include <unistd.h>
# include <bsd/string.h>
# include <ctype.h>
# include <stdlib.h>

char	*get_next_line(int fd);
char	*ft_strchrgnl(char *s, int c);
char	*ft_strjoingnl(char *s1, char *s2);
size_t	ft_strlengnl(char *s);
char	*ft_strdupgnl(char *s);
void	ft_strcpygnl(char *dst, char *src);

#endif