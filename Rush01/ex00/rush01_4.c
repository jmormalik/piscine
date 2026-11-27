/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush01_4.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaemyu <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/02 16:55:13 by jaemyu            #+#    #+#             */
/*   Updated: 2025/02/02 21:54:27 by kkeum            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "rush01.h"

void	put(int arr[], int i, int n, int *success)
{
	if (arr[i] == n || arr[i] == 0)
		arr[i] = n;
	else
		*success = 0;
}

void	process_row_views(int *arr, int *view, int size, int *success)
{
	int		i;
	int		j;

	i = -1;
	while (++i < size)
	{
		j = -1;
		while (++j < size)
		{
			if (view[i + size * 0] == size)
				put(arr, i + size * j, j + 1, success);
			if (view[i + size * 1] == size)
				put(arr, i + size * j, size - j, success);
		}
		if (view[i + size * 0] == 1)
			put(arr, i + size * 0, size, success);
		if (view[i + size * 1] == 1)
			put(arr, i + size * (size - 1), size, success);
	}
}

void	process_column_views(int *arr, int *view, int size, int *success)
{
	int	i;
	int	j;

	i = -1;
	while (++i < size)
	{
		j = -1;
		while (++j < size)
		{
			if (view[i + size * 2] == size)
				put(arr, i * size + j, j + 1, success);
			if (view[i + size * 3] == size)
				put(arr, i * size + j, size - j, success);
		}
		if (view[i + size * 2] == 1)
			put(arr, i * size + 0, size, success);
		if (view[i + size * 3] == 1)
			put(arr, i * size + size - 1, size, success);
	}
}

void	process_opposite_views(int *arr, int *view, int size, int *success)
{
	int		i;

	i = -1;
	while (++i < size)
	{
		if (view[i] + view[i + size] == size + 1)
			put(arr, i + size * (view[i] - 1), size, success);
		if (view[i + size * 2] + view[i + size * 3] == size + 1)
			put(arr, view[i + size * 2] - 1 + i * size, size, success);
	}
}

int	fill(int *arr, int *view, int size)
{
	int		success;

	success = 1;
	process_row_views(arr, view, size, &success);
	process_column_views(arr, view, size, &success);
	process_opposite_views(arr, view, size, &success);
	return (success);
}
