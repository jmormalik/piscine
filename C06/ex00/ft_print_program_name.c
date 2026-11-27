/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_program_name.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaemyu <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/04 21:26:53 by jaemyu            #+#    #+#             */
/*   Updated: 2025/02/04 21:27:02 by jaemyu           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	main(int argc, char **argv)
{
	int		strlen;

	(void)argc;
	strlen = 0;
	while (argv[0][strlen] != 0)
		strlen++;
	write(1, argv[0], strlen);
	write(1, "\n", 1);
}
