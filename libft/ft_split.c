/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hsamira <hsamira@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/22 17:40:55 by hsamira           #+#    #+#             */
/*   Updated: 2024/12/05 16:29:16 by hsamira          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*divise une chaine de caracteres s en sous-chaines,
en fonction d'un separateur specifie c,alloue dynamiquemet
 un tableau de chaines de caracteres et place chaque sous-chaine
  dans ce tableau. Le tableau se termine par NULL*/

#include "libft.h"

static int	count_words(char const *s, char c)
{
	int	count;
	int	in;

	in = 0;
	count = 0;
	if (!s)
		return (0);
	while (*s)
	{
		if (*s != c && in == 0)
		{
			in = 1;
			count++;
		}
		else if (*s == c)
			in = 0;
		s++;
	}
	return (count);
}

static char	*ft_strdup2(char const *str, int start, int end)
{
	int		i;
	char	*result;

	i = 0;
	result = malloc(sizeof(char) * (end - start + 1));
	if (!result)
		return (NULL);
	while (str[start] != '\0' && start < end)
	{
		result[i] = str[start];
		i++;
		start++;
	}
	result[i] = '\0';
	return (result);
}

char	**ft_split(char const *s, char c)
{
	int		i;
	int		j;
	int		start;
	char	**result_end;

	i = 0;
	j = 0;
	result_end = malloc(sizeof(char *) * (count_words(s, c) + 1));
	if (!result_end)
		return (NULL);
	while (s[i])
	{
		while (s[i] && s[i] == c)
			i++;
		if (s[i])
		{
			start = i;
			while (s[i] && s[i] != c)
				i++;
			result_end[j++] = ft_strdup2(s, start, i);
		}
	}
	result_end[j] = NULL;
	return (result_end);
}
/*int main ()
{
int			j = 0;
char		*s = "samira..haddad.mozrani";

char **strs ;
strs = ft_split(s, '.');
while (strs[j])
{
	printf("%s\n", strs[j]);
	free(strs[j]);
	j++;
}
free (strs);
return (0);
}*/
