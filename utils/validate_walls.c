/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   validate_walls.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jhvalenc <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/18 16:54:01 by jhvalenc          #+#    #+#             */
/*   Updated: 2025/07/18 17:01:58 by jhvalenc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../so_long.h"

static void	check_horizontal_walls(char **map, int width, int height)
{
	int	i;

	i = 0;
	while (i < width)
	{
		if (map[0][i] != '1' || map[height - 1][i] != '1')
		{
			free_map(map);
			ft_exit_error("Error: Invalid upper or lower wall.");
		}
		i++;
	}
}

static void	check_vertical_walls(char **map, int width, int height)
{
	int	i;

	i = 1;
	while (i < height - 1)
	{
		if (map[i][0] != '1' || map[i][width - 1] != '1')
		{
			free_map(map);
			ft_exit_error("Error: Invalid side wall.");
		}
		i++;
	}
}

void	validate_walls(char **map)
{
	int	height;
	int	width;

	height = 0;
	while (map[height])
		height++;
	if (height == 0)
		return ;
	width = ft_strlen(map[0]);
	check_horizontal_walls(map, width, height);
	check_vertical_walls(map, width, height);
}
