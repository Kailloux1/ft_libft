/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ktrotoui <ktrotoui@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 15:22:18 by ktrotoui          #+#    #+#             */
/*   Updated: 2026/11/12 12:40:02 by ktrotoui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
// #include <stdio.h>

size_t ft_strlen(const char *s)
{
  size_t i;
  
  i = 0;
  while (s[i] != '\0')
  {
    i++;
  }
  return (i);
}

// int main()
// {
//   char str[] = "Jesuisjesuscristre";
//   printf("%ld\n", ft_strlen(str));
//   return 0;
// }
