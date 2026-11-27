/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaemyu <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/05 14:29:19 by jaemyu            #+#    #+#             */
/*   Updated: 2025/02/05 14:51:42 by jaemyu           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

char	*ft_strdup(char *src)
{
	char	*arr;
	int		len;
	int		i;

	i = 0;
	len = 0;
	while (src[len] != 0)
		len++;
	arr = (char *)malloc((sizeof(char) * (len + 1)));
	if (!arr)
		return (0);
	while (src[i])
	{
		arr[i] = src[i];
		i++;
	}
	arr[i] = 0;
	return (arr);
}
