/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   map_utils.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jhvalenc <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/09 16:53:22 by jhvalenc          #+#    #+#             */
/*   Updated: 2025/06/09 18:05:59 by jhvalenc         ###   ########.fr       */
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
		ft_exit_error("No se puede abrir el archivo del mapa");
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

char	**read_map(char *map_path)
{
	char	**map_data;
	int		height;
	int		fd;
	int		counter;
	int		line_len;

	height = get_map_height(map_path);
	if (height == 0)
		ft_exit_error("El mapa está vacío");
	map_data = malloc(sizeof(char *) * (height + 1));
	if (map_data == NULL)
		ft_exit_error("Fallo de Malloc al reservar memoria al mapa");
	fd = open(map_path, O_RDONLY);
	counter = 0;
	while (counter < height)
	{
		map_data[counter] = get_next_line(fd);
		line_len = ft_strlen(map_data[counter]);
		if (line_len > 0 && map_data[counter][line_len - 1] == '\n')
			map_data[counter][line_len - 1] = '\0';
		counter++;
	}
	map_data[counter] = NULL;
	close(fd);
	return (map_data);
}
