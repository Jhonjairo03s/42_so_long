/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   duplicate_map.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jhvalenc <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/18 18:34:36 by jhvalenc          #+#    #+#             */
/*   Updated: 2025/07/18 18:50:09 by jhvalenc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../so_long.h"

char	**duplicate_map(char **map)
{
	char	**copy;
	int		height;
	int		index;

	height = 0;
	index = 0;
	while (map[height] != NULL)
		height++;
	copy = malloc(sizeof(char *) * (height + 1));
	if (copy == NULL)
		return (NULL);
	while (index < height)
	{
		copy[index] = ft_strdup(map[index]);
		if (copy[index] == NULL)
		{
			while (index-- > 0)
				free(copy[index]);
			free(copy);
			return (NULL);
		}
		index++;
	}
	copy[index] = NULL;
	return (copy);
}
