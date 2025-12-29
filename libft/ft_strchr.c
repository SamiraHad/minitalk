/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hsamira <hsamira@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/14 14:36:59 by hsamira           #+#    #+#             */
/*   Updated: 2024/12/19 13:04:51 by hsamira          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*recherche la 1ere occurence du caractere c
dans la chaine s et retourne un pointeur vers
 ce caractere dans la chaine si trouve*/

#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	int	i;

	i = 0;
	while (s[i] != '\0')
	{
		if (s[i] == (char)c)
			return ((char *)s + i);
		i++;
	}
	if (s[i] == (char)c)
		return (&((char *)s)[i]);
	return (NULL);
}
/*int	main (void)
{
	printf("%s\n", ft_strchr("samira", 'a'));
	return (0);
}*/
