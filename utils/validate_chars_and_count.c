/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   validate_chars_and_count.c                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jhvalenc <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/18 16:40:42 by jhvalenc          #+#    #+#             */
/*   Updated: 2025/07/18 16:51:04 by jhvalenc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../so_long.h"

static void	check_final_counts(t_counts *counts, char **map)
{
	if (counts->p != 1)
	{
		free_map(map);
		ft_exit_error("Error: The map must have 1 player (P).");
	}
	if (counts->e != 1)
	{
		free_map(map);
		ft_exit_error("Error: The map must have 1 exit (E).");
	}
	if (counts->c < 1)
	{
		free_map(map);
		ft_exit_error("Error: Map needs at least 1 collectible (C).");
	}
}

static void	update_counts(char c, t_counts *counts, char **map)
{
	if (c == 'P')
		counts->p++;
	else if (c == 'E')
		counts->e++;
	else if (c == 'C')
		counts->c++;
	else if (c != '1' && c != '0')
	{
		free_map(map);
		ft_exit_error("Error: Invalid character in the map.");
	}
}

void	validate_chars_and_count(char **map)
{
	t_counts	counts;
	int			y;
	int			x;

	counts.p = 0;
	counts.e = 0;
	counts.c = 0;
	y = 0;
	while (map[y] != NULL)
	{
		x = 0;
		while (map[y][x] != '\0')
		{
			update_counts(map[y][x], &counts, map);
			x++;
		}
		y++;
	}
	check_final_counts(&counts, map);
}
