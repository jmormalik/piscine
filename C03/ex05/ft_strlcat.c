/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaemyu <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/30 19:04:38 by jaemyu            #+#    #+#             */
/*   Updated: 2025/01/30 19:10:38 by jaemyu           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

unsigned int	ft_strlcat(char *dest, char *src, unsigned int size)
{
	unsigned int		srclen;
	unsigned int		dstlen;
	unsigned int		i;

	i = 0;
	srclen = 0;
	dstlen = 0;
	while (dest[dstlen] != '\0' && dstlen < size)
		dstlen++;
	while (src[srclen] != '\0')
		srclen++;
	if (dstlen >= size)
		return (size + srclen);
	while (src[i] && dstlen + i + 1 < size)
	{
		dest[dstlen + i] = src[i];
		i++;
	}
	dest[dstlen + i] = '\0';
	return (dstlen + srclen);
}
