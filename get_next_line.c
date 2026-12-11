/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   get_next_line.c                                   :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: rmuthuku <raksha.muthukumar@42.tech>      #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/19 13:14:30 by rmuthuku         #+#    #+#              */
/*   Updated: 2026/12/02 14:29:10 by rmuthuku        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

static void	fill_stash(int fd, char **stash)
{
	char	*buf;
	char	*joined;
	int		r;

	buf = malloc(BUFFER_SIZE + 1);
	if (!buf)
		return ;
	r = 1;
	while (r > 0 && !(*stash && contains_newline(*stash)))
	{
		r = read(fd, buf, BUFFER_SIZE);
		if (r == -1)
		{
			free(*stash);
			*stash = NULL;
			break ;
		}
		buf[r] = '\0';
		joined = join_strs(*stash, buf);
		free(*stash);
		*stash = joined;
		if (!*stash)
			break ;
	}
	free(buf);
}

static char	*extract_line(char **stash)
{
	char	*line;
	char	*rest;

	line = get_line(*stash);
	rest = get_rest(*stash);
	free(*stash);
	*stash = rest;
	return (line);
}

char	*get_next_line(int fd)
{
	static char	*stash;
	char		*line;

	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	fill_stash(fd, &stash);
	if (!stash || !(*stash))
	{
		free(stash);
		stash = NULL;
		return (NULL);
	}
	line = extract_line(&stash);
	if (!line)
	{
		free(stash);
		stash = NULL;
	}
	return (line);
}
