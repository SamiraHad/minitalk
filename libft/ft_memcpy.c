/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hsamira <hsamira@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/18 14:26:25 by hsamira           #+#    #+#             */
/*   Updated: 2024/12/06 13:54:00 by hsamira          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*copie n octets de la zone memoire pointee par src
vers la zone memoire pointee par dest et ne gere
pas les cas de chevauchement entre les 2 zones memoire*/

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	size_t	i;

	if (!src && !dest)
		return (0);
	i = 0;
	if (dest != src)
	{
		while (i < n)
		{
			((unsigned char *)dest)[i] = ((unsigned char *)src)[i];
			i++;
		}
	}
	return (dest);
}
/*
int	main (void)
{
	char dest[10] = "samira";
	const char src[] = "haddad";
	ft_memcpy(dest, src, 4);
	printf("%s\n", dest);

}*/
