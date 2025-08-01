/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   validate_map.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jhvalenc <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/18 17:03:14 by jhvalenc          #+#    #+#             */
/*   Updated: 2025/07/18 17:05:28 by jhvalenc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../so_long.h"

void	validate_map(char **map_data)
{
	validate_is_rectangular(map_data);
	validate_chars_and_count(map_data);
	validate_walls(map_data);
	validate_path(map_data);
}
