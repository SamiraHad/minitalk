/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_tolower.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hsamira <hsamira@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/12 17:58:24 by hsamira           #+#    #+#             */
/*   Updated: 2024/11/29 19:06:06 by hsamira          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*convertit c en miniscule*/

#include "libft.h"

int	ft_tolower(int c)
{
	if (c >= 'A' && c <= 'Z')
	{
		c = c + 32;
	}
	return (c);
}
/*#include <stdio.h>
int	main(void)
{
		printf("%c\n", ft_tolower('H'));
		return (0);
}*/
