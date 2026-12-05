/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_striteri.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ktrotoui <ktrotoui@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 14:50:33 by ktrotoui          #+#    #+#             */
/*   Updated: 2026/11/25 14:51:50 by ktrotoui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

// // Applies the function ’f’ on each character of the
// // string passed as argument, passing its index as first
// // argument. Each character is passed by address to ’f’
// // to be modified if necessary.

void	ft_striteri(char *s, void (*f)(unsigned int, char *))
{
	int	i;

	i = 0;
	while (s[i])
	{
		f(i, &s[i]);
		i++;
	}
}

// void	fonctioninc(unsigned int index, char *c)
// {
// 	(void)index;
// 	if (*c >= 'a' && *c <= 'z')
// 		*c -= 32;
// }
//
// int	main(void)
// {
// 	char str[] = "I'm batman, the vengeance";
//
// 	printf("Avant : %s\n", str);
// 	ft_striteri(str, fonctioninc);
// 	printf("Apres : %s\n", str);
//
// 	return (0);
// }
