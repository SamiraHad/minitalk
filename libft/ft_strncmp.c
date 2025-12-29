/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hsamira <hsamira@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/16 10:53:29 by hsamira           #+#    #+#             */
/*   Updated: 2024/11/30 11:28:39 by hsamira          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*compare 2 chaines de caracteres jusqu'a
 n caracteres ou jusqu'a une difference soit trouve*/

#include "libft.h"

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t	i;

	i = 0;
	if (n == 0)
		return (0);
	while ((i < n) && (s1[i] || s2[i]))
	{
		if (s1[i] != s2[i])
			return ((unsigned char)s1[i] - (unsigned char)s2[i]);
		i++;
	}
	return (0);
}
/*#include <stdio.h>
int	main (void)
{
	printf("%d\n", ft_strncmp("samira", "samira", 2));
	printf("%d\n", ft_strncmp("haddad", "samira", 2));
	printf("%d\n", ft_strncmp("samira", "jinene", 0));
	return (0);
}*/
