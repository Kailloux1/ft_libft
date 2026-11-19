/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ktrotoui <ktrotoui@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 15:22:14 by ktrotoui          #+#    #+#             */
/*   Updated: 2026/11/11 15:23:46 by ktrotoui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

/*
memmove() copie n octets depuis la zone mémoire src vers la zone mémoire dest. 
Les deux zones peuvent se chevaucher : la copie s'effectue comme si src était 
d'abord copiée dans un tableau temporaire ne chevauchant pas src ou dest puis 
copiée vers dest.
*/

void *ft_memmove(void *s1, const void *s2, size_t n)
{
  size_t i;
  unsigned char *dest;
  const unsigned char *src;

  i = n;
  dest = (unsigned char *)s1;
  src = (const unsigned char *)s2;
  if (dest > src)
  {
    while (i > 0)
    {
      i--;
      dest[i] = src[i];
    }
  }
  else if (dest < src)
    ft_memcpy(dest, src, n);
  return (s1);
}

/*#include <stdio.h>
#include <string.h>

int main(void)
{
    char str1[] = "Hello World!";
    char str2[] = "Hello World!";
    char str3[] = "Hello World!";

    printf("Avant :\n");
    printf("str1 : %s\n", str1);
    printf("str2 : %s\n", str2);

    // Test 1 : chevauchement vers la droite
    ft_memmove(str1 + 2, str1, 5);

    // Test 2 : même test avec memmove original
    memmove(str2 + 2, str2, 5);

    printf("\nApres memmove :\n");
    printf("ft_memmove : %s\n", str1);
    printf("memmove    : %s\n", str2);

    // Test 3 : chevauchement vers la gauche
    ft_memmove(str3, str3 + 2, 5);

    printf("\nChevauchement vers la gauche :\n");
    printf("ft_memmove : %s\n", str3);

    return (0);
}*/

