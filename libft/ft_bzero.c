/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hsamira <hsamira@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/11 09:39:51 by hsamira           #+#    #+#             */
/*   Updated: 2024/11/30 11:21:27 by hsamira          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*remplit les n premiers octets de la zone
memoire pointe par s avec  des zeros*/

#include "libft.h"

void	ft_bzero(void *s, size_t n)
{
	char	*str;
	size_t	i;

	i = 0;
	str = s;
	while (i < n)
	{
		str[i] = 0;
		i++;
	}
}
/*int	main(void)
{
	char	str[10] = "samira";
	ft_bzero(str, 3);
	write (1, str, 10);

	size_t	i;
	i = 0;
	while (i < 10)
	{
		printf("%d\n", str[i]);
		i++;
	}
	return (0);
}*/
