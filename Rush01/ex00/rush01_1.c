/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush01_1.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaemyu <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/02 16:51:47 by jaemyu            #+#    #+#             */
/*   Updated: 2025/02/02 16:51:51 by jaemyu           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "rush01.h"

void	error(void)
{
	write(1, "Error\n", 6);
}

void	initialize_arrays(int *cnt, int *max, int size)
{
	int		i;

	i = 0;
	while (i < size * 4)
	{
		cnt[i] = 0;
		max[i] = 0;
		i++;
	}
}

void	update_counts(int *cnt, int *max, int value, int index)
{
	if (value > max[index])
	{
		cnt[index]++;
		max[index] = value;
	}
}

void	process_views(int *arr, int *cnt, int *max, int size)
{
	int		i;
	int		j;

	i = -1;
	while (++i < size)
	{
		j = -1;
		while (++j < size)
		{
			update_counts(cnt, max, arr[j * size + i], i);
			update_counts(cnt, max, arr[(size - j - 1) * size + i], i + size);
			update_counts(cnt, max, arr[i * size + j], i + size * 2);
			update_counts(cnt, max, arr[i * size + size - j - 1], i + size * 3);
		}
	}
}

void	view_counter(int *arr, int *cnt, int size)
{
	int		max[36];

	initialize_arrays(cnt, max, size);
	process_views(arr, cnt, max, size);
}
