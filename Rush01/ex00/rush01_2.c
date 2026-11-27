/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush01_2.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaemyu <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/02 16:52:55 by jaemyu            #+#    #+#             */
/*   Updated: 2025/02/02 16:52:58 by jaemyu           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "rush01.h"

int	arrcmp(int arr1[], int arr2[], int size)
{
	int		i;

	i = 0;
	while (i < size)
	{
		if (arr1[i] == arr2[i])
			i++;
		else
			return (0);
	}
	return (1);
}

int	check_condition(int arr[], int view[], int size)
{
	int		nview[36];

	view_counter(arr, nview, size);
	if (arrcmp(view, nview, size * 4))
		return (1);
	else
		return (0);
}

void	copy(int narr[], int arr[], int size)
{
	int		i;

	i = 0;
	while (i < size)
	{
		narr[i] = arr[i];
		i++;
	}
}

void	print(int arr[], int size)
{
	int		i;
	int		j;
	char	c;

	i = 0;
	while (i < size)
	{
		j = 0;
		while (j < size)
		{
			c = arr[i * size + j] + '0';
			write(1, &c, 1);
			if (j < size - 1)
				write(1, " ", 1);
			j++;
		}
		write(1, "\n", 1);
		i++;
	}
}

int	is_candidate(int arr[], int idx, int n, int size)
{
	int		i;

	i = 0;
	while (i < size)
	{
		if (arr [(idx / size) * size + i] == n
			|| arr [idx % size + i * size] == n)
			return (0);
		i++;
	}
	return (1);
}
