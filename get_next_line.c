/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: naportel <naportel@student.42.rio>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/18 13:32:21 by naportel          #+#    #+#             */
/*   Updated: 2025/12/18 16:02:04 by naportel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

size_t	ft_strlen(char *str)
{
	size_t	i;

	i = 0;
	if (!str)
		return (0);
	while (str[i])
		i++;
	return (i);
}

char	*get_next_line(int fd)
{
	char		*out;
	static char	*line;

	if (BUFFER_SIZE <= 0 || fd < 0)
		return (NULL);
	line = line_allocator(fd, line);
	if (!line)
		return (NULL);
	out = end_liner(line);
	line = rem_liner(line);
	return (out);
}
/*
int main(void)
{
	//int fd = open("test.txt", O_RDONLY);
	while (1)
	{
		char *line = get_next_line(1);
		if (!line)
			break ;
		printf("%s", line);
		free(line);
	}
	printf("acabo :)\n");
	//close(fd);
	return (0);
}*/
