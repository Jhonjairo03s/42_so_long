/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_exit_error.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jhvalenc <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/05 20:31:26 by jhvalenc          #+#    #+#             */
/*   Updated: 2025/06/09 15:47:14 by jhvalenc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../so_long.h"

void	ft_exit_error(char *message)
{
	ft_printf("Error\n");
	ft_printf("%s\n", message);
	exit(EXIT_FAILURE);
}
