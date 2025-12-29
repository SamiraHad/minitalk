/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hsamira <hsamira@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/18 17:20:19 by hsamira           #+#    #+#             */
/*   Updated: 2024/11/30 14:40:15 by hsamira          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*alloue de la memoire pour nmemb elements,
chacun de taille size octets et l'initialise a zero*/

#include "libft.h"

void	ft_bzero(void *s, size_t n);

void	*ft_calloc(size_t nmemb, size_t size)
{
	void	*ptr;

	ptr = (void *)malloc(nmemb * size);
	if (!ptr)
		return (NULL);
	ft_bzero(ptr, size * nmemb);
	return (ptr);
}
/*int	main(void)
{

	void	*ptr = calloc(5, sizeof(int));
	void	*ft_ptr = ft_calloc(5, sizeof(int));
	printf("ft_calloc %p\n", (ft_ptr));
	printf("calloc %p\n", (ptr));
	free (ft_ptr);
	free (ptr);
	return (0);
}*/
