/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hsamira <hsamira@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/21 14:54:03 by hsamira           #+#    #+#             */
/*   Updated: 2024/12/16 18:12:45 by hsamira          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*concatene 2 chaines de caracteres s1 et s2
 en 1 nouvelle chaine allouee dynamiquement*/

#include "libft.h"

size_t	ft_strlen(const char *s);

char	*ft_strjoin(const char *s1, const char *s2)
{
	char	*result;
	size_t	i;
	size_t	j;
	size_t	k;

	result = malloc(ft_strlen(s1) + ft_strlen(s2) + 1);
	if (!result)
		return (NULL);
	i = 0;
	j = 0;
	k = 0;
	while (i < ft_strlen(s1))
		result[k++] = s1[i++];
	while (j < ft_strlen(s2))
		result[k++] = s2[j++];
	result[k] = '\0';
	return (result);
}

/*#include <stdio.h>
int	main (void)
{
	char	*str;
	char	s1[10] = "samira";
	char	s2[10] = " haddad";
	str = ft_strjoin(s1, s2);
	printf("%s\n", str);
	free (str);
	return (0);
}*/
