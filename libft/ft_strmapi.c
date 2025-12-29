/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hsamira <hsamira@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/26 14:44:09 by hsamira           #+#    #+#             */
/*   Updated: 2024/11/30 11:28:33 by hsamira          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*cree une nouvelle chaine de caracteres, allouee dynamiquement,
en appliquant la fonction f a chaque caractere de la chaine d'entree s,
tout en prenant l'index et le caractere comme argument */

#include "libft.h"

size_t	ft_strlen(const char *s);

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	char			*str;
	unsigned int	len;
	unsigned int	i;

	if (!s || !f)
		return (NULL);
	len = ft_strlen(s);
	str = (char *)malloc(sizeof(char) * (len + 1));
	if (!str)
		return (NULL);
	i = 0;
	while (i < len)
	{
		str[i] = f(i, s[i]);
		i++;
	}
	str[len] = '\0';
	return (str);
}
/*#include <stdio.h>

char	ft_isalpha_transform(unsigned int i, char c)
{
	(void)i;
	if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z'))
		return (c);
	return ('@');
}
int	main(void)
{
	char *str;
	char *s = "*1samira123@";
	str = ft_strmapi(s, ft_isalpha_transform);
	printf("%s\n", str);
	free(str);
	return (0);
}*/