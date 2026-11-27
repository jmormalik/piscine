/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaemyu <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/05 20:18:10 by jaemyu            #+#    #+#             */
/*   Updated: 2025/02/05 20:24:42 by jaemyu           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	str_len(char *len)
{
	int		i;

	i = 0;
	while (len[i])
		i++;
	return (i);
}

char	*insert_sep(int size, char **str, char *sep, char *arr)
{
	int		i;
	int		j;
	int		p;

	i = -1;
	p = 0;
	while (size > ++i)
	{
		j = -1;
		while (str[i][++j])
			arr[p++] = str[i][j];
		if (size - 1 == i)
			break ;
		j = -1;
		while (sep[++j])
			arr[p++] = sep[j];
	}
	arr[p] = '\0';
	return (arr);
}

char	*ft_strjoin(int size, char **strs, char *sep)
{
	char	*arr;
	int		len;
	int		i;

	i = 0;
	len = 0;
	while (i < size)
		len += str_len(strs[i++]);
	len += str_len(sep) * (size - 1);
	arr = (char *)malloc((len + 1) * sizeof(char));
	if (! arr)
		return (0);
	insert_sep(size, strs, sep, arr);
	return (arr);
}
