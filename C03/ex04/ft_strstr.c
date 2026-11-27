/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaemyu <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/30 17:43:59 by jaemyu            #+#    #+#             */
/*   Updated: 2025/02/03 15:15:35 by jaemyu           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strstr(char *str, char *to_find)
{
	int		i;
	int		j;

	j = 0;
	i = 0;
	if (to_find[0] == '\0')
		return (str);
	while (str[i] != 0)
	{
		if (str[i] == to_find[0])
		{
			while ((to_find[j] != 0) && (str[i + j] == to_find[j])
				&& (str[i + j] != 0))
				j++;
			if (to_find[j] == 0)
				return (&str[i]);
		}
		i++;
	}
	return (0);
}
