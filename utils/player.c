/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   player.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jhvalenc <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/24 17:42:06 by jhvalenc          #+#    #+#             */
/*   Updated: 2025/07/24 18:03:16 by jhvalenc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../so_long.h"

void	move_player(t_game *game, int new_x, int new_y)
{
	if (game->map[new_y][new_x] == '1')
		return ;
	if (game->map[new_y][new_x] == 'C')
		game->collectibles--;
	else if (game->map[new_y][new_x] == 'E' && game->collectibles == 0)
	{
		ft_printf("You won with %d moves. 🎉\n", game->moves + 1);
		close_window(game);
	}
	else if (game->map[new_y][new_x] == 'E')
		return ;
	game->moves++;
	ft_printf("Moves: %d\n", game->moves);
	game->map[game->player_y][game->player_x] = '0';
	game->map[new_y][new_x] = 'P';
	game->player_y = new_y;
	game->player_x = new_x;
	draw_map(game);
}
