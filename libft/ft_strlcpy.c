/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hsamira <hsamira@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/11 10:52:41 by hsamira           #+#    #+#             */
/*   Updated: 2024/11/30 11:28:22 by hsamira          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*copie une chaine source src vers une chaine destintion dst
 tout en s'assurant que la taille de la dst ne depasse pas siz*/

#include "libft.h"

size_t	ft_strlen(const char *s);

size_t	ft_strlcpy(char *dst, const char *src, size_t siz)
{
	size_t	i;

	i = 0;
	if (siz > 0)
	{
		while ((i < siz - 1) && (src[i] != '\0'))
		{
			dst[i] = src[i];
			i++;
		}
		dst[i] = '\0';
	}
	return (ft_strlen(src));
}
/*#include <stdio.h>

int	main(void)
{
	char dst[2];

	printf("%zu\n", ft_strlcpy (dst, "hello", 10));
	printf("%zu\n", ft_strlcpy (dst, "", 3));
	printf("%zu\n", ft_strlcpy (dst, "hey", 3));
	printf("%zu\n", ft_strlcpy (dst, "1", 3));

	return (0);
}*/
