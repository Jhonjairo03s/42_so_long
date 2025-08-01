/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   validate_is_rectangular.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jhvalenc <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/18 16:25:25 by jhvalenc          #+#    #+#             */
/*   Updated: 2025/07/18 16:38:54 by jhvalenc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../so_long.h"

void	validate_is_rectangular(char **map)
{
	int	first_line_len;
	int	index;

	if (map == NULL || map[0] == NULL)
	{
		free_map(map);
		ft_exit_error("The map is empty or invalid..");
	}
	first_line_len = ft_strlen(map[0]);
	index = 1;
	while (map[index] != NULL)
	{
		if (ft_strlen(map[index]) != first_line_len)
		{
			free_map(map);
			ft_exit_error("The map is not rectangular..");
		}
		index++;
	}
}
