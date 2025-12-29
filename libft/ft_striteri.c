/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_striteri.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hsamira <hsamira@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/26 16:14:06 by hsamira           #+#    #+#             */
/*   Updated: 2024/11/30 11:27:40 by hsamira          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*applique une fonction utisee sur chaque caractere
 d'une chaine de caracteres s,en passant son index
a la fonction(en prenant l'index et son adresse).*/

#include "libft.h"

void	ft_striteri(char *s, void (*f)(unsigned int, char *))
{
	unsigned int	i;

	i = 0;
	if (!s || !f)
		return ;
	while (s[i])
	{
		f(i, &s[i]);
		i++;
	}
}
/*void	ft_tolower1(unsigned int i, char *c)
{
	(void)i;
	if (*c >= 'A' && *c <= 'Z')
		*c = *c + 32;
}
int	main(void)
{
	char s[] = "SAMIRA,@#";
	ft_striteri(s, ft_tolower1);
	printf("%s\n", s);
	return (0);
}*/