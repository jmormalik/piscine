/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_base.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaemyu <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/30 23:46:27 by jaemyu            #+#    #+#             */
/*   Updated: 2025/02/04 17:01:47 by jaemyu           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	ft_base_len(char *str)
{
	int		i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

int	ft_check(char *base)
{
	int		i;
	int		j;

	i = 0;
	j = 0;
	if (ft_base_len(base) < 2)
		return (0);
	i = 0;
	while (base[i])
	{
		if (base[i] == 43 || base[i] == 45 || \
		base[i] <= 32 || base[i] == 127)
			return (0);
		j = i + 1;
		while (base[j])
		{
			if (base[j] == base[i])
				return (0);
			j++;
		}
		i++;
	}
	return (1);
}

void	ft_putnbr_base(int nbr, char *base)
{
	int		len;
	int		n;
	char	c;

	n = nbr;
	len = ft_base_len(base);
	if (!ft_check(base))
		return ;
	if (n < 0)
	{
		write(1, "-", 1);
		n *= -1;
	}
	if (n >= len)
		ft_putnbr_base(n / len, base);
	c = base[n % len];
	write(1, &c, 1);
}
