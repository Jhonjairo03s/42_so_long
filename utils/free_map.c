/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   free_map.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jhvalenc <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/24 19:06:20 by jhvalenc          #+#    #+#             */
/*   Updated: 2025/07/24 19:17:32 by jhvalenc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../so_long.h"

void	free_map(char **map)
{
	int	index;

	if (map == NULL)
		return ;
	index = 0;
	while (map[index] != NULL)
	{
		free(map[index]);
		index++;
	}
	free(map);
}
