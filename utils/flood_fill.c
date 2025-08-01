/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   flood_fill.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jhvalenc <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/18 18:52:12 by jhvalenc          #+#    #+#             */
/*   Updated: 2025/07/18 19:04:05 by jhvalenc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../so_long.h"

void	flood_fill(char **map_copy, t_point size, t_point current)
{
	if (current.y < 0 || current.y >= size.y || current.x < 0
		|| current.x >= size.x || map_copy[current.y][current.x] == '1'
		|| map_copy[current.y][current.x] == 'F')
		return ;
	map_copy[current.y][current.x] = 'F';
	flood_fill(map_copy, size, (t_point){current.x + 1, current.y});
	flood_fill(map_copy, size, (t_point){current.x - 1, current.y});
	flood_fill(map_copy, size, (t_point){current.x, current.y + 1});
	flood_fill(map_copy, size, (t_point){current.x, current.y - 1});
}
