/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jhvalenc <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/05 20:27:01 by jhvalenc          #+#    #+#             */
/*   Updated: 2025/07/24 17:39:07 by jhvalenc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

static void	init_game(t_game *game, char *map_path)
{
	game->map = read_map(map_path);
	validate_map(game->map);
	game->map_height = 0;
	while (game->map[game->map_height])
		game->map_height++;
	game->map_width = ft_strlen(game->map[0]);
	init_game_vars(game);
	game->mlx_ptr = mlx_init();
	if (game->mlx_ptr == NULL)
		ft_exit_error("Error: Failed to initialize MLX.");
	game->win_ptr = mlx_new_window(game->mlx_ptr,
			game->map_width * TILE_SIZE,
			game->map_height * TILE_SIZE,
			"So Long!");
	if (game->win_ptr == NULL)
		ft_exit_error("Error: Failed to create the window.");
}

int	main(int argc, char **argv)
{
	t_game	game;

	if (argc != 2)
		ft_exit_error("Error: Usage: ./so_long <mapa.ber>");
	init_game(&game, argv[1]);
	load_textures(&game);
	draw_map(&game);
	mlx_hook(game.win_ptr, 17, 0, close_window, &game);
	mlx_key_hook(game.win_ptr, key_hook, &game);
	mlx_loop(game.mlx_ptr);
	return (0);
}
