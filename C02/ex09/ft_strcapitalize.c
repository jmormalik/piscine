/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcapitalize.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaemyu <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/30 01:06:00 by jaemyu            #+#    #+#             */
/*   Updated: 2025/01/30 01:06:58 by jaemyu           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strcapitalize(char *str)
{
	int	i;
	int	cap;

	i = 0;
	cap = 1;
	while (str[i])
	{
		if ((str[i] >= 'a' && str[i] <= 'z')
			|| (str[i] >= 'A' && str[i] <= 'Z')
			|| (str[i] >= 48 && str[i] <= 57))
		{
			if (cap && str[i] >= 'a' && str[i] <= 'z')
				str[i] -= 32;
			else if (!cap && str[i] >= 'A' && str[i] <= 'Z')
				str[i] += 32;
			cap = 0;
		}
		else
			cap = 1;
		i++;
	}
	return (str);
}
