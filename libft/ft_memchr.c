/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hsamira <hsamira@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/16 14:35:25 by hsamira           #+#    #+#             */
/*   Updated: 2024/11/30 11:22:37 by hsamira          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*cherche la 1ere occurrence du caractere c dans
les n premiers octets de la zone memoire pointe par s*/

#include <stddef.h>

void	*ft_memchr(const void *s, int c, size_t n)
{
	size_t	i;

	i = 0;
	while (i < n)
	{
		if (((unsigned char *)s)[i] == (unsigned char)c)
			return (&((unsigned char *)s)[i]);
		i++;
	}
	return (NULL);
}
/*int	main(void)
{
	printf("%p\n", ft_memchr("samira", 'a', 10));
}*/
