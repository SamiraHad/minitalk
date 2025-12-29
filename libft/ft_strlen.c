/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hsamira <hsamira@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/09 15:18:59 by hsamira           #+#    #+#             */
/*   Updated: 2024/11/29 18:36:08 by hsamira          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*calcule la longueur de la chaine de caracteres s */

#include "libft.h"

size_t	ft_strlen(const char *s)
{
	size_t	i;

	i = 0;
	while (s[i] != '\0')
	{
		i++;
	}
	return (i);
}
/*int	main(void)
{
	ft_strlen("samira");
	printf("%zu", ft_strlen("samira"));
	return (0);
}*/
