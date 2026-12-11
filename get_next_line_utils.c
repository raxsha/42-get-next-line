/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   get_next_line_utils.c                             :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: rmuthuku <raksha.muthukumar@42.tech>      #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/19 13:14:58 by rmuthuku         #+#    #+#              */
/*   Updated: 2026/12/02 14:29:21 by rmuthuku        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

int	contains_newline(const char *str)
{
	while (*str)
	{
		if (*str == '\n')
			return (1);
		str++;
	}
	return (0);
}

char	*get_line(const char *str)
{
	char	*ret;
	int		len;
	int		i;

	len = 0;
	while (str[len] && str[len] != '\n')
		len++;
	if (str[len] == '\n')
		len++;
	ret = malloc(len + 1);
	if (!ret)
		return (NULL);
	i = -1;
	while (++i < len)
		ret[i] = str[i];
	ret[len] = '\0';
	return (ret);
}

char	*get_rest(const char *str)
{
	char	*ret;
	int		start;
	int		str_len;
	int		i;

	start = 0;
	while (str[start] && str[start] != '\n')
		start++;
	if (str[start] == '\n')
		start++;
	str_len = start;
	while (str[str_len])
		str_len++;
	ret = malloc(str_len - start + 1);
	if (!ret)
		return (NULL);
	i = -1;
	while (++i < str_len - start)
		ret[i] = str[start + i];
	ret[str_len - start] = '\0';
	return (ret);
}

char	*join_strs(const char *s1, const char *s2)
{
	char	*ret;
	int		s1_len;
	int		s2_len;
	int		i;

	s1_len = 0;
	while (s1 && s1[s1_len])
		s1_len++;
	s2_len = 0;
	while (s2 && s2[s2_len])
		s2_len++;
	ret = malloc(s1_len + s2_len + 1);
	if (!ret)
		return (NULL);
	i = -1;
	while (++i < s1_len)
		ret[i] = s1[i];
	i = -1;
	while (++i < s2_len)
		ret[s1_len + i] = s2[i];
	ret[s1_len + s2_len] = '\0';
	return (ret);
}
