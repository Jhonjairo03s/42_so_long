/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_map.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jhvalenc <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/09 17:36:52 by jhvalenc          #+#    #+#             */
/*   Updated: 2025/06/09 17:45:22 by jhvalenc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../so_long.h"

void	print_map(char **map)
{
	int	counter;

	counter = 0;
	if (map == NULL)
		return ;
	ft_printf("--- Map read ---\n");
	while (map[counter] != NULL)
	{
		ft_printf("%s\n", map[counter]);
		counter++;
	}
	ft_printf("------------------\n");
}
