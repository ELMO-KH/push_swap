/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: elkharti <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/08 10:08:13 by elkharti          #+#    #+#             */
/*   Updated: 2024/12/08 10:08:22 by elkharti         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*read_buffer(int fd, char *storage)
{
	char	*buffer;
	char	*temp;
	ssize_t	bytes_read;

	buffer = (char *)malloc((BUFFER_SIZE * sizeof(char)) + 1);
	if (!buffer)
		return (free(storage), NULL);
	while (!ft_strchr(storage, '\n'))
	{
		bytes_read = read(fd, buffer, BUFFER_SIZE);
		if (bytes_read == 0)
			break ;
		if (bytes_read < 0)
			return (free(buffer), free(storage), NULL);
		buffer[bytes_read] = '\0';
		temp = ft_strjoin1(storage, buffer);
		if (!temp)
			return (free(buffer), free(storage), NULL);
		storage = temp;
	}
	return (free(buffer), storage);
}

char	*extract_line(char *storage)
{
	char	*line;
	int		i;

	if (!storage)
		return (NULL);
	i = 0;
	while (storage[i] && storage[i] != '\n')
		i++;
	if (storage[i] == '\n')
		i++;
	line = malloc(i + 1);
	if (!line)
		return (NULL);
	i = 0;
	while ((storage[i]) && (storage[i] != '\n'))
	{
		line[i] = storage[i];
		i++;
	}
	if (storage[i] == '\n')
		line[i++] = '\n';
	line[i] = '\0';
	return (line);
}

char	*get_next_storage(char **storage)
{
	char	*new_storage;
	int		i;
	int		j;

	if (!*storage)
		return (free(*storage), NULL);
	i = 0;
	while ((*storage)[i] && (*storage)[i] != '\n')
		i++;
	if ((*storage)[i] == '\n')
		i++;
	new_storage = malloc(ft_strlen1(*storage) - i + 1);
	if (!new_storage)
		return (free(*storage), NULL);
	j = 0;
	while ((*storage)[i + j])
	{
		new_storage[j] = (*storage)[i + j];
		j++;
	}
	new_storage[j] = '\0';
	free(*storage);
	return (new_storage);
}

char	*get_next_line(int fd)
{
	static char		*storage;
	char			*line;

	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	storage = read_buffer(fd, storage);
	if (!storage)
		return (NULL);
	line = extract_line(storage);
	if (!line)
		return (free(storage), storage = NULL, NULL);
	storage = get_next_storage(&storage);
	if (storage && !storage[0])
		return (free(storage), storage = NULL, line);
	return (line);
}
