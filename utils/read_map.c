/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   read_map.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jhvalenc <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/18 13:15:58 by jhvalenc          #+#    #+#             */
/*   Updated: 2025/07/18 13:16:16 by jhvalenc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../so_long.h"

static int	get_map_height(char *map_path)
{
	int		fd;
	int		height;
	char	*line;

	fd = open(map_path, O_RDONLY);
	if (fd < 0)
		ft_exit_error("Unable to open map file");
	height = 0;
	line = get_next_line(fd);
	while (line != NULL)
	{
		height++;
		free(line);
		line = get_next_line(fd);
	}
	close(fd);
	return (height);
}

static void	fill_map(char **map_data, int fd, int height)
{
	int	counter;
	int	line_len;

	counter = 0;
	while (counter < height)
	{
		map_data[counter] = get_next_line(fd);
		if (map_data[counter] == NULL)
			break ;
		line_len = ft_strlen(map_data[counter]);
		if (line_len > 0 && map_data[counter][line_len - 1] == '\n')
			map_data[counter][line_len - 1] = '\0';
		counter++;
	}
	map_data[counter] = NULL;
}

char	**read_map(char *map_path)
{
	char	**map_data;
	int		height;
	int		fd;

	height = get_map_height(map_path);
	if (height == 0)
		ft_exit_error("The map is empty");
	map_data = malloc(sizeof(char *) * (height + 1));
	if (map_data == NULL)
		ft_exit_error("Malloc failure to allocate memory to the map");
	fd = open(map_path, O_RDONLY);
	if (fd < 0)
	{
		free(map_data);
		ft_exit_error("Unable to open map file");
	}
	fill_map(map_data, fd, height);
	free(get_next_line(fd));
	close(fd);
	return (map_data);
}
