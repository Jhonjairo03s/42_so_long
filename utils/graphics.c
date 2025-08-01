/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   graphics.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jhvalenc <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/24 16:59:26 by jhvalenc          #+#    #+#             */
/*   Updated: 2025/07/24 17:02:28 by jhvalenc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../so_long.h"

static void	*load_single_image(t_game *game, char *path)
{
	int		width;
	int		height;
	void	*image;

	image = mlx_xpm_file_to_image(game->mlx_ptr, path, &width, &height);
	return (image);
}

void	load_textures(t_game *game)
{
	game->img_wall = load_single_image(game, "./textures/wall.xpm");
	game->img_floor = load_single_image(game, "./textures/floor.xpm");
	game->img_player = load_single_image(game, "./textures/player.xpm");
	game->img_collectible = load_single_image(game,
			"./textures/collectible.xpm");
	game->img_exit = load_single_image(game, "./textures/exit.xpm");
	if (!game->img_wall || !game->img_floor || !game->img_player
		|| !game->img_collectible || !game->img_exit)
	{
		ft_exit_error("Error loading textures.");
	}
}

static void	put_tile(t_game *game, void *img, int x, int y)
{
	mlx_put_image_to_window(game->mlx_ptr, game->win_ptr, img,
		x * TILE_SIZE, y * TILE_SIZE);
}

void	draw_map(t_game *game)
{
	int	y;
	int	x;

	y = 0;
	while (y < game->map_height)
	{
		x = 0;
		while (x < game->map_width)
		{
			put_tile(game, game->img_floor, x, y);
			if (game->map[y][x] == '1')
				put_tile(game, game->img_wall, x, y);
			else if (game->map[y][x] == 'P')
				put_tile(game, game->img_player, x, y);
			else if (game->map[y][x] == 'C')
				put_tile(game, game->img_collectible, x, y);
			else if (game->map[y][x] == 'E')
				put_tile(game, game->img_exit, x, y);
			x++;
		}
		y++;
	}
}
