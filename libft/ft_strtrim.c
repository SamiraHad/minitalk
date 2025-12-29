/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hsamira <hsamira@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/22 10:30:41 by hsamira           #+#    #+#             */
/*   Updated: 2024/11/30 11:29:11 by hsamira          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*supprime les caracteres d'espaces set en debut et en fin de chaine .
 Elle retourne une nouvelle chaine sans modifier s1.
set est la chaine de caracteres a supprimer de s1 au debut et a la fin.
 Cela peut etre un ensemble de caracteres comme des espaces,tabulations ..*/

#include "libft.h"

size_t	ft_strlen(const char *s);

char	*ft_strchr(const char *s, int c);

char	*ft_strrchr(const char *s, int c);

size_t	ft_strlcpy(char *dst, const char *src, size_t siz);

char	*ft_strtrim(char const *s1, char const *set)
{
	char	*str_trim;
	size_t	i;
	size_t	end;

	if (!set || !s1)
		return (NULL);
	i = 0;
	while (s1[i] && ft_strchr(set, s1[i]))
	{
		i++;
	}
	end = ft_strlen(s1);
	while (i < end && ft_strrchr(set, s1[end - 1]))
	{
		end--;
	}
	str_trim = (char *)malloc(end - i + 1);
	if (!str_trim)
		return (NULL);
	ft_strlcpy(str_trim, s1 + i, end - i + 1);
	str_trim[end - i] = '\0';
	return (str_trim);
}
/*#include <stdio.h>
int	main(void)
{
	char	*s = "2samira22";
		char	*set = "2";
	char	*strim = ft_strtrim(s, set);
	printf("%s\n", strim);
	free(strim);
	return (0);
}*/
