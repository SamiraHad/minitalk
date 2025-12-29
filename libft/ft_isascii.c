/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isascii.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hsamira <hsamira@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/09 14:55:44 by hsamira           #+#    #+#             */
/*   Updated: 2024/11/29 15:52:48 by hsamira          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*verifie si c est un entier de caractere ASCII*/

#include "libft.h"

int	ft_isascii(int c)
{
	if (c >= 0 && c <= 127)
		return (1);
	else
		return (0);
}
/*int	main (void)
{
	printf("%d", ft_isascii(';'));
	return (0);
}*/
