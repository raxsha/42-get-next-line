/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   get_next_line.h                                   :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: rmuthuku <raksha.muthukumar@42.tech>      #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/03 12:32:10 by rmuthuku         #+#    #+#              */
/*   Updated: 2026/12/02 14:29:19 by rmuthuku        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_H
# define GET_NEXT_LINE_H

# include <stdlib.h>
# include <unistd.h>

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 42
# endif

int		contains_newline(const char *str);
char	*get_line(const char *str);
char	*get_rest(const char *str);
char	*join_strs(const char *s1, const char *s2);
char	*get_next_line(int fd);

#endif
