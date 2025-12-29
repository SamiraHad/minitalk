/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hsamira <hsamira@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/09 16:11:10 by hsamira           #+#    #+#             */
/*   Updated: 2024/11/30 11:24:45 by hsamira          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*remplit les n premiers octets de la zone memoire pointee par s
avec la valeur donnee c (en tant que unsigned char) 
et retourne un pointeur vers la zone memoire s 
apres avoir effectue le remplissage*/

#include "libft.h"

void	*ft_memset(void *s, int c, size_t n)
{
	char	*str;
	size_t	i;

	i = 0;
	str = s;
	while (i < n)
	{
		str[i] = c;
		i++;
	}
	return (s);
}
/*int	main (void)
{
	char str[10] = "samira";
	ft_memset(str, 'p', 2);
	printf("%s\n", str);
	return (0);
}*/
