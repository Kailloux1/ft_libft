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
#include <stdio.h>
#include <string.h>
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
      dest[i - n] = src[i - n];
    }
  }
  else if (dest < src)
    ft_memcpy(dest, src, n);
  return (s1);
}

int main()
{
	int	i;
	char	tab_source1[] = "Hello";
	char	tab_dest1[5];

	i = 0;
	int	tab_source2[8] = {1, 3, 9, 12, 24};
	int	tab_dest2[5];

	ft_memmove(tab_source1 + 2, tab_source1, 5);
	printf("%s\n", tab_source1);

	i = 0;
	ft_memmove(tab_dest1, tab_source1, 5 * sizeof(char));
	while (i < 5)
	{
		printf("%c", tab_dest1[i]);
		i++;
	}
	printf("\n");

	i = 0;
	ft_memmove(tab_source2 + 1, tab_source2, 5 * sizeof(int));
   while (i < 5)
  {
		printf("%d", tab_dest2[i]);
		i++;
	}

	printf("\ntests avec library <string.h>\n");
	i = 0;
	memmove(tab_dest1, tab_source1, 5 * sizeof(char));
	while (i < 5)
	{
		printf("%c", tab_dest1[i]);
		i++;
	}
	printf("\n");

	i = 0;
	memmove(tab_source2 + 1, tab_source2, 5 * sizeof(int));
	while (i < 5)
	{
		printf("%d", tab_dest2[i]);
		i++;
	}
	printf("\n");
	return (0);
}
