/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hsamira <hsamira@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/16 11:31:46 by hsamira           #+#    #+#             */
/*   Updated: 2024/12/06 14:10:44 by hsamira          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*recherche une sous chaine little dans une chaine
principale big en limitant la recherche a un nombre
maximum de caractere len a examiner dans big*/

#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	i;
	size_t	j;

	i = 0;
	if (little[i] == '\0')
		return ((char *)big);
	j = 0;
	while (big[j] != '\0' && j < len)
	{
		i = 0;
		while (big[j + i] == little[i] && little[i] != '\0' && j + i < len)
		{
			i++;
		}
		if (little[i] == '\0')
			return ((char *)(big + j));
		j++;
	}
	return (NULL);
}
/*
#include <stdio.h>
#include <string.h>

int	main(void)
{
	printf("%s\n", ft_strnstr("samira", "i",4 )) ;
}
*/
