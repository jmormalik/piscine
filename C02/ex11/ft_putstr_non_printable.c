/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_non_printable.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaemyu <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/03 17:40:33 by jaemyu            #+#    #+#             */
/*   Updated: 2025/02/03 17:41:25 by jaemyu           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putstr_non_printable(char *str)
{
	int		i;

	i = 0;
	while (str[i])
	{
		if (str[i] < 32 || str[i] == 127)
		{
			write(1, "\\", 1);
			write(1, &"0123456789abcdef" (unsigned char)[str[i] / 16], 1);
			write(1, &"0123456789abcdef" (unsigned char)[str[i] % 16], 1);
		}
		else
			write(1, &str[i], 1);
		i++;
	}
}
