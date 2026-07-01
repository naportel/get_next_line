/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: naportel <naportel@student.42.rio>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/18 13:31:39 by naportel          #+#    #+#             */
/*   Updated: 2025/12/18 16:02:41 by naportel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*line_allocator(int fd, char *line)
{
	char	*buff;
	ssize_t	bytes_read;

	buff = malloc(sizeof (char) * BUFFER_SIZE + 1);
	if (!buff)
		return (NULL);
	bytes_read = 1;
	while (!(ft_strchr(line, '\n')) && bytes_read > 0)
	{
		bytes_read = read(fd, buff, BUFFER_SIZE);
		if (bytes_read == -1)
		{
			free(buff);
			return (NULL);
		}
		buff[bytes_read] = '\0';
		line = ft_strjoin(line, buff);
		if (!line)
		{
			free(buff);
			return (NULL);
		}
	}
	free(buff);
	return (line);
}

char	*end_liner(char *line)
{
	size_t	i;
	char	*returnal;

	if (!line || !line[0])
		return (NULL);
	i = 0;
	while (line[i] && line[i] != '\n')
		i++;
	returnal = (char *)malloc(sizeof(char) * (i + 2));
	if (!returnal)
		return (NULL);
	i = 0;
	while (line[i] && line[i] != '\n')
	{
		returnal[i] = line[i];
		i++;
	}
	if (line[i] == '\n')
	{
		returnal[i] = '\n';
		i++;
	}
	returnal[i] = '\0';
	return (returnal);
}

char	*rem_liner(char *line)
{
	char	*str;
	size_t	i;
	size_t	j;

	i = 0;
	while (line[i] && line[i] != '\n')
		i++;
	if (!line[i])
	{
		free(line);
		return (NULL);
	}
	str = (char *)malloc(sizeof(char) * (ft_strlen(line) - i) + 1);
	if (!str)
		return (NULL);
	i++;
	j = 0;
	while (line[i])
		str[j++] = line[i++];
	str[j] = 0;
	free(line);
	return (str);
}

char	*ft_strchr(char *str, int c)
{
	int	i;

	if (!str)
		return (0);
	if (c == '\0')
		return ((char *)&str[ft_strlen(str)]);
	i = 0;
	while (str[i])
	{
		if (str[i] == (char)c)
			return ((char *)&str[i]);
		i++;
	}
	return (0);
}

char	*ft_strjoin(char *str1, char *str2)
{
	char	*result;
	size_t	i;
	size_t	j;

	if (!str1)
	{
		str1 = malloc(sizeof(char) * 1);
		str1[0] = '\0';
	}
	if (!str2)
		return (free(str1), NULL);
	result = malloc(ft_strlen(str1) + ft_strlen(str2) + 1);
	if (!result)
		return (free(str1), NULL);
	i = -1;
	j = 0;
	while (str1[++i])
		result[j++] = str1[i];
	i = -1;
	while (str2[++i])
		result[j++] = str2[i];
	result[j] = '\0';
	free(str1);
	return (result);
}
