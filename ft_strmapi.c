/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ktrotoui <ktrotoui@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 17:14:28 by ktrotoui          #+#    #+#             */
/*   Updated: 2026/11/30 17:18:02 by ktrotoui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

// Applies the function ’f’ to each character of the
// string ’s’, passing its index as the first argument
// and the character itself as the second. A new string
// is created (using malloc(3)) to collect the results
// from the successive applications of ’f’.

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	int		i;
	char	*str;

	i = 0;
	str = malloc(sizeof(char) * (ft_strlen(s) + 1));
	if (!str)
		return (NULL);
	while (s[i])
	{
		str[i] = f(i, s[i]);
		i++;
	}
	str[i] = '\0';
	return (str);
}

// char fonctioninc(unsigned int n, char c)
// {
//   c = c + 32;
//   return (c);
// }
//
// int main()
// {
//   char *s = "SUJET DU JOUR";
//   char *res;
//
//   res = ft_strmapi(s, fonctioninc);
//   if (!res)
//     return (1);
//   printf("%s\n", res);
//   free(res);
//   return (0);
// }
