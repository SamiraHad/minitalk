/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_toupper.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hsamira <hsamira@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/12 17:32:35 by hsamira           #+#    #+#             */
/*   Updated: 2024/11/29 19:06:51 by hsamira          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*convertit c en majuscule*/

#include "libft.h"

int	ft_toupper(int c)
{
	if (c >= 'a' && c <= 'z')
	{
		c = c - 32;
	}
	return (c);
}
/*#include <stdio.h>
int	main(void)
{
	printf("%c\n", ft_toupper('n'));
		return (0);
}*/
