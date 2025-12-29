/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hsamira <hsamira@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/18 14:54:40 by hsamira           #+#    #+#             */
/*   Updated: 2024/12/06 14:11:18 by hsamira          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*copie n octets de la zone memoire pointee par src
vers la zone memoire pointee par dest. gere tres
bien les cas ou les zones memoire se chevauchent*/

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	size_t	i;

	if (!src && !dest)
		return (NULL);
	if (dest < src)
	{
		i = 0;
		while (i < n)
		{
			((unsigned char *)dest)[i] = ((unsigned char *)src)[i];
			i++;
		}
	}
	else
	{
		i = n;
		while (i > 0)
		{
			i--;
			((unsigned char *)dest)[i] = ((unsigned char *)src)[i];
		}
	}
	return (dest);
}
/*
#include <string.h>
int	main(void)
{
	char ft_d[10] = "samira";
	char d[10] = "samira";
		const char s[] = "hahj";
	ft_memmove(ft_d, s, 4);
	memmove(d, s, 4);
	printf ("ft_memmove:%s\n", ft_d);
	printf ("memmove:%s\n", d);
	return (0);
}
*/