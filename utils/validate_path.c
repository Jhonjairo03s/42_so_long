/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   validate_path.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jhvalenc <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/24 15:22:43 by jhvalenc          #+#    #+#             */
/*   Updated: 2025/07/24 15:22:50 by jhvalenc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../so_long.h"

static void	find_coords(char **map, t_point *coords, char target)
{
	coords->y = 0;
	while (map[coords->y])
	{
		coords->x = 0;
		while (map[coords->y][coords->x])
		{
			if (map[coords->y][coords->x] == target)
				return ;
			(coords->x)++;
		}
		(coords->y)++;
	}
}

static void	check_loop(t_path_v *v)
{
	int	y;
	int	x;

	y = 0;
	while (y < v->size.y)
	{
		x = 0;
		while (x < v->size.x)
		{
			if (v->map[y][x] == 'C' && v->map_copy[y][x] != 'F')
			{
				free_map(v->map_copy);
				free_map(v->map);
				ft_exit_error("Error: Collectible unreachable.");
			}
			x++;
		}
		y++;
	}
}

static void	check_collectibles_path(t_path_v *v)
{
	v->map_copy = duplicate_map(v->map);
	if (!v->map_copy)
	{
		free_map(v->map);
		ft_exit_error("Error: Memory failure.");
	}
	v->map_copy[v->exit.y][v->exit.x] = '1';
	flood_fill(v->map_copy, v->size, v->player);
	check_loop(v);
	free_map(v->map_copy);
}

static void	check_exit_path(t_path_v *v)
{
	v->map_copy = duplicate_map(v->map);
	if (!v->map_copy)
	{
		free_map(v->map);
		ft_exit_error("Error: Memory failure.");
	}
	flood_fill(v->map_copy, v->size, v->player);
	if (v->map_copy[v->exit.y][v->exit.x] != 'F')
	{
		free_map(v->map_copy);
		free_map(v->map);
		ft_exit_error("Error: Output unreachable.");
	}
	free_map(v->map_copy);
}

void	validate_path(char **map)
{
	t_path_v	v;

	v.map = map;
	v.size.y = 0;
	while (v.map[v.size.y])
		v.size.y++;
	if (v.size.y == 0)
		return ;
	v.size.x = ft_strlen(v.map[0]);
	find_coords(v.map, &v.player, 'P');
	find_coords(v.map, &v.exit, 'E');
	check_collectibles_path(&v);
	check_exit_path(&v);
}
