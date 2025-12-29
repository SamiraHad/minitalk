/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hsamira <hsamira@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/11 13:23:40 by hsamira           #+#    #+#             */
/*   Updated: 2024/11/30 11:28:12 by hsamira          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*concatene une chaine source src a une chaine 
de destination dst tout en s'assurant que la taille
 totale de la chaine resultante ne depasse pas siz*/

#include "libft.h"

size_t	ft_strlen(const char *s);

size_t	ft_strlcat(char *dst, const char *src, size_t siz)
{
	size_t	siz_src;
	size_t	siz_dst;
	size_t	i;

	i = 0;
	siz_src = ft_strlen(src);
	siz_dst = ft_strlen(dst);
	if (siz_src == 0)
		return (siz_dst);
	if ((siz == 0) || (siz <= siz_dst))
		return (siz + siz_src);
	while ((src[i] != '\0') && (i + siz_dst < siz - 1))
	{
		dst[i + siz_dst] = src[i];
		i++;
	}
	dst[i + siz_dst] = '\0';
	return (siz_dst + siz_src);
}
/*#include <stdio.h>

int	main(void)
{
	char	dst[20] = "hello";

	printf("%zu\n", ft_strlcat(dst, "samira", 10));
	return (0);
}*/
