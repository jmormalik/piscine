/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush01_3.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaemyu <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/02 16:53:03 by jaemyu            #+#    #+#             */
/*   Updated: 2025/02/02 16:53:07 by jaemyu           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "rush01.h"

int	try_next_number(int *narr, int *view, int idx, int size)
{
	int		i;

	i = 1;
	while (i < size + 1)
	{
		if (is_candidate(narr, idx, i, size))
		{
			narr[idx] = i;
			if (recur(narr, view, idx + 1, size))
				return (1);
		}
		i++;
	}
	return (0);
}

int	recur(int *arr, int *view, int idx, int size)
{
	int		narr[81];

	if (idx == size * size)
	{
		if (check_condition(arr, view, size))
		{
			print(arr, size);
			return (1);
		}
		return (0);
	}
	else if (idx > size * size)
		return (0);
	copy(narr, arr, size * size);
	if (arr[idx] != 0)
	{
		if (recur(narr, view, idx + 1, size))
			return (1);
	}
	return (try_next_number(narr, view, idx, size));
}

int	validate_view_size(int i)
{
	if (i == 16 || i == 20 || i == 24 || i == 28 || i == 32 || i == 36)
		return (i / 4);
	return (0);
}

int	check_view_values(int *view, int size)
{
	int		i;

	i = 0;
	while (i < size * 4)
	{
		if (view[i] > size)
			return (0);
		i++;
	}
	return (1);
}

int	make_view(char *argv, int *view)
{
	int		i;
	int		size;

	i = 0;
	while (*argv)
	{
		if (*argv >= '1' && *argv <= '9')
		{
			if (i >= 36)
				return (0);
			view[i++] = *argv - '0';
			if (*(argv + 1) != ' ' && *(argv + 1) != '\0')
				return (0);
		}
		else if (*argv != ' ')
			return (0);
		argv++;
	}
	size = validate_view_size(i);
	if (size && check_view_values(view, size))
		return (size);
	return (0);
}
