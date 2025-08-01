/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jhvalenc <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/18 18:44:04 by jhvalenc          #+#    #+#             */
/*   Updated: 2025/07/18 18:50:35 by jhvalenc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../so_long.h"

char	*ft_strdup(const char *str)
{
	int		len;
	int		index;
	char	*copy;

	index = 0;
	len = ft_strlen(str);
	copy = malloc(sizeof(char) * (len + 1));
	if (copy == NULL)
		return (NULL);
	while (str[index] != '\0')
	{
		copy[index] = str[index];
		index++;
	}
	copy[index] = '\0';
	return (copy);
}
