/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   duplicate.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaemyu <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/02 21:09:43 by jaemyu            #+#    #+#             */
/*   Updated: 2025/02/02 21:32:33 by soolee           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "rush01.h"

int	check_duplicate(int *arr, int size)
{
	int	arr_extra[10];
	int	i;
	int	j;

	i = 0;
	while (i < size)
	{
		j = -1;
		while (++j < 10)
			arr_extra[j] = 0;
		j = -1;
		while (++j < size)
		{
			if (arr[i * size + j] == 0)
				continue ;
			if (arr_extra[arr[i * size + j]] == 0)
				arr_extra[arr[i * size + j]] = 1;
			else if (arr_extra[arr[i * size + j]] == 1)
				return (0);
		}
		i++;
	}
	return (1);
}

int	check_duplicate_2(int *arr, int size)
{
	int	arr_extra[10];
	int	i;
	int	j;

	i = 0;
	while (j < size)
	{
		i = -1;
		while (++i < 10)
			arr_extra[i] = 0;
		i = -1;
		while (++i < size)
		{
			if (arr[j * size + i] == 0)
				continue ;
			if (arr_extra[arr[j * size + i]] == 0)
				arr_extra[arr[j * size + i]] = 1;
			else if (arr_extra[arr[j * size + i]] == 1)
				return (0);
		}
		j++;
	}
	return (1);
}
