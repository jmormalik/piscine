/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_params.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaemyu <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/04 23:47:29 by jaemyu            #+#    #+#             */
/*   Updated: 2025/02/04 23:47:36 by jaemyu           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>

int	ft_strcmp(char *s1, char *s2)
{
	int		i;

	i = 0;
	while (s1[i] != 0 && s2[i] != 0 && s1[i] == s2[i])
		i++;
	return (s1[i] - s2[i]);
}

void	ft_swp(char **str1, char **str2)
{
	char		*temp;

	temp = *str1;
	*str1 = *str2;
	*str2 = temp;
}

void	print(char **str, int size)
{
	int		i;
	int		j;

	i = 1;
	while (i < size)
	{
		j = 0;
		while (str[i][j])
		{
			write(1, &str[i][j], 1);
			j++;
		}
		write(1, "\n", 1);
		i++;
	}
}

int	main(int argc, char **argv)
{		
	int		i;
	int		j;

	if (argc < 2)
		return (0);
	i = 1;
	while (i < argc - 1)
	{
		j = 1;
		while (j < argc - i)
		{
			if (ft_strcmp(argv[j], argv[j + 1]) > 0)
				ft_swp(&argv[j], &argv[j + 1]);
			j++;
		}
		i++;
	}
	print(argv, argc);
}
