/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hsamira <hsamira@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/21 10:56:10 by hsamira           #+#    #+#             */
/*   Updated: 2024/12/19 14:36:25 by hsamira          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*alloue et retourne une sous-chaine de la chaine "s".
 "start" est l'index de depart dans s. "len" la longueur
  maximale de la sous_chaine a extraire*/

#include "libft.h"

size_t	ft_strlen(const char *s);

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*str;
	size_t	len_s;
	size_t	i;

	if (start > ft_strlen(s))
	{
		str = ft_strdup("");
		if (!str)
			return (NULL);
		return (str);
	}
	len_s = ft_strlen(s) - start;
	if (len_s > len)
		len_s = len;
	str = malloc((len_s + 1) * sizeof(char));
	if (!str)
		return (NULL);
	i = 0;
	while (i < len_s)
	{
		str[i] = s[start + i];
		i++;
	}
	str[i] = '\0';
	return (str);
}

/*#include <stdio.h>
int	main (void)
{
	char	s[20] = "samira haddad";
	char	*sub;

	sub = ft_substr(s, 7, 7);
	printf("%s\n", sub);
	free (sub);
	return (0);
}*/
