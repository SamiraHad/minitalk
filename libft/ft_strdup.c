/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hsamira <hsamira@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/18 16:19:03 by hsamira           #+#    #+#             */
/*   Updated: 2024/11/30 13:25:28 by hsamira          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*duplique une chaine de caracteres s,alloue
dynamiquement de la memoire pour une nouvelle
chaine et y copie le continu de s y compris \0*/

#include "libft.h"

size_t	ft_strlen(const char *s);

char	*ft_strdup(const char *s)
{
	char	*str;
	size_t	i;

	str = malloc(sizeof(char) * (ft_strlen(s) + 1));
	if (!str)
		return (NULL);
	i = 0;
	while (s[i])
	{
		str[i] = s[i];
		i++;
	}
	str[i] = '\0';
	return (str);
}
/*#include<string.h>
int	main (void)
{
	char	*ft_str;
	char	*lib_str;
	const char s[] = "samira";
	ft_str = ft_strdup (s);
	lib_str = strdup (s);
	printf ("ft_strdup:%s\n", ft_str);
	printf ("strdup:%s\n", lib_str);
	free (ft_str);
	free (lib_str);
	return (0);
}*/
