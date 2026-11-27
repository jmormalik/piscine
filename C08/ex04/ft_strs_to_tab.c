/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strs_to_tab.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaemyu <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/08 19:28:48 by jaemyu            #+#    #+#             */
/*   Updated: 2025/02/08 22:46:21 by jaemyu           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <stdlib.h>
#include "ft_stock_str.h"

int	ft_strlen(char *str)
{
	int		len;

	len = 0;
	while (*str++)
		len++;
	return (len);
}

char	*ft_strdup(char *src)
{
	char	*dest;
	char	*buffer;

	buffer = (char *)malloc(sizeof(char) * ft_strlen(src) + 1);
	if (!buffer)
		return (0);
	dest = buffer;
	while (*src)
		*buffer++ = *src++;
	*buffer = 0;
	return (dest);
}

struct s_stock_str	*ft_strs_to_tab(int ac, char **av)
{
	t_stock_str	*stock;
	t_stock_str	*buffer;
	int			index;

	stock = (t_stock_str *)malloc(sizeof(*stock) * (ac + 1));
	if (!stock)
		return (0);
	buffer = stock;
	index = 0;
	while (index < ac)
	{
		buffer->size = ft_strlen(*av);
		buffer->str = *av;
		buffer->copy = ft_strdup(*av);
		av++;
		buffer++;
		index++;
	}
	buffer->str = 0;
	return (stock);
}
