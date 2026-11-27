/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush01_main.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaemyu <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/02 16:56:05 by jaemyu            #+#    #+#             */
/*   Updated: 2025/02/02 20:54:06 by soolee           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "rush01.h"

int	main(int argc, char *argv[])
{
	int		arr[81];
	int		view[36];
	int		size;
	int		i;

	if (argc > 1)
		size = make_view(argv[1], view);
	if (size == 0 || argc != 2)
	{
		error();
		return (0);
	}
	i = 0;
	while (i < size * size)
		arr[i++] = 0;
	if ((fill(arr, view, size) == 0) || (check_duplicate(arr, size) == 0)
		|| (check_duplicate_2(arr, size) == 0))
	{
		error();
		return (0);
	}
	if (recur(arr, view, 0, size) == 0)
		error();
	return (0);
}
