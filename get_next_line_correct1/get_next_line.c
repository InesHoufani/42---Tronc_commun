/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: inhoufan <inhoufan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/03 10:05:38 by inhoufan          #+#    #+#             */
/*   Updated: 2026/06/15 10:42:51 by inhoufan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"
#include <fcntl.h>
#include <stdlib.h>

static char	*ft_handle_error(char *buffer, char *stash)
{
	free(buffer);
	free(stash);
	return (NULL);
}

char	*ft_read_stash(int fd, char *stash)
{
	char	*buffer;
	char	*old_stash;
	int		bytes_read;

	buffer = malloc(BUFFER_SIZE + 1);
	if (!buffer)
		return (NULL);
	bytes_read = 1;
	while (bytes_read > 0 && !ft_strchr(stash, '\n'))
	{
		bytes_read = read(fd, buffer, BUFFER_SIZE);
		if (bytes_read == -1)
			return (ft_handle_error(buffer, stash));
		else if (bytes_read == 0)
			break ;
		buffer[bytes_read] = 0;
		old_stash = stash;
		stash = ft_strjoin(stash, buffer);
		free(old_stash);
	}
	free(buffer);
	return (stash);
}

char	*ft_cleanmystash(char *save)
{
	char	*restafter;
	int		i;

	i = 0;
	if (!save)
		return (NULL);
	while (save[i] != '\n' && save[i] != '\0')
		i++;
	if (save[i] == '\0')
		return (NULL);
	restafter = ft_substr(save, i + 1, ft_strlen(save) - i);
	return (restafter);
}

char	*ft_returnline(char *str)
{
	char	*line;
	int		i;

	i = 0;
	if (!str)
		return (NULL);
	while (str[i] != '\n' && str[i] != '\0')
	{
		i++;
	}
	line = ft_substr(str, 0, i + 1);
	if (!line)
		return (NULL);
	return (line);
}

char	*get_next_line(int fd)
{
	char		*old_stash;
	char		*old_result;
	static char	*stash;

	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	stash = ft_read_stash(fd, stash);
	if (!stash || stash[0] == '\0')
	{
		free(stash);
		stash = NULL;
		return (NULL);
	}
	old_result = ft_returnline(stash);
	old_stash = stash;
	stash = ft_cleanmystash(stash);
	free(old_stash);
	return (old_result);
}
/*int main(void)
{
    int fd;
    char *line;

    fd = open("fichier.txt", O_RDONLY);
    while ((line = get_next_line(fd)) != NULL)
    {
        printf("%s", line);
        free(line);
    }
    close(fd);
    return (0);
}*/