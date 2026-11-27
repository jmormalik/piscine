/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush01.h                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaemyu <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/02 16:58:35 by jaemyu            #+#    #+#             */
/*   Updated: 2025/02/02 16:58:39 by jaemyu           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef RUSH01_H
# define RUSH01_H

# include <unistd.h>
# include <stdlib.h>

void	error(void);
void	initialize_arrays(int *cnt, int *max, int size);
void	update_counts(int *cnt, int *max, int value, int index);
void	process_views(int *arr, int *cnt, int *max, int size);
void	view_counter(int *arr, int *cnt, int size);
int		arrcmp(int arr1[], int arr2[], int size);
int		check_condition(int arr[], int view[], int size);
void	copy(int narr[], int arr[], int size);
void	print(int arr[], int size);
int		is_candidate(int arr[], int idx, int n, int size);
int		try_next_number(int *narr, int *view, int idx, int size);
int		recur(int *arr, int *view, int idx, int size);
int		validate_view_size(int i);
int		check_view_values(int *view, int size);
int		make_view(char *argv, int *view);
void	put(int arr[], int i, int n, int *success);
void	process_row_views(int *arr, int *view, int size, int *success);
void	process_column_views(int *arr, int *view, int size, int *success);
void	process_opposite_views(int *arr, int *view, int size, int *success);
int		fill(int *arr, int *view, int size);
int		check_duplicate(int *arr, int size);
int		check_duplicate_2(int *arr, int size);
#endif
