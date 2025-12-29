/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hsamira <hsamira@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/14 16:18:13 by hsamira           #+#    #+#             */
/*   Updated: 2024/11/30 15:08:40 by hsamira          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*cherche la derniere occurence d'un caractere c
 dans une chaine de caractere s en commencant par la fin */

#include "libft.h"

size_t	ft_strlen(const char *s);

char	*ft_strrchr(const char *s, int c)
{
	int	i;

	i = ft_strlen(s);
	while (i >= 0)
	{
		if (s[i] == (unsigned char)c)
			return (&((char *)s)[i]);
		i--;
	}
	return (NULL);
}
/*#include <stdio.h>

int	main (void)
{
	printf("%p\n", ft_strrchr("samira", 'k'));
	return (0);
}*/
