/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   so_long.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jhvalenc <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/05 20:24:23 by jhvalenc          #+#    #+#             */
/*   Updated: 2025/06/09 16:56:09 by jhvalenc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SO_LONG_H
# define SO_LONG_H

# include <stdlib.h>
# include <fcntl.h>
# include <unistd.h>
# include <mlx.h>

# include "get_next_line/get_next_line.h"
# include "ft_printf/ft_printf.h"

# define KEY_ESC 65307
# define TILE_SIZE 64

# define KEY_W 119
# define KEY_A 97
# define KEY_S 115
# define KEY_D 100

typedef struct s_game
{
	void	*mlx_ptr;
	void	*win_ptr;
	char	**map;
	int		map_width;
	int		map_height;
	void	*img_wall;
	void	*img_floor;
	void	*img_player;
	void	*img_collectible;
	void	*img_exit;
	int		player_x;
	int		player_y;
	int		collectibles;
	int		moves;
}	t_game;

typedef struct s_counts
{
	int		p;
	int		e;
	int		c;
}	t_counts;

typedef struct s_point
{
	int	x;
	int	y;
}	t_point;

typedef struct s_path_v
{
	char	**map;
	char	**map_copy;
	t_point	size;
	t_point	player;
	t_point	exit;
}	t_path_v;

// utils/
void	ft_exit_error(char *message);
void	print_map(char **map);
char	**read_map(char *map_path);
void	validate_chars_and_count(char **map);
void	validate_is_rectangular(char **map);
void	validate_walls(char **map);
void	validate_map(char **map_data);
char	**duplicate_map(char **map);
void	flood_fill(char **map_copy, t_point size, t_point current);
void	validate_path(char **map);
int		key_hook(int keycode, t_game *game);
int		close_window(t_game *game);
void	load_textures(t_game *game);
void	draw_map(t_game *game);
void	init_game_vars(t_game *game);
void	move_player(t_game *game, int new_x, int new_y);
void	free_map(char **map);

// utils_libft/
int		ft_strlen(const char *str);
int		ft_strcmp(const char *str1, const char *str2);
char	*ft_strdup(const char *str);

#endif
