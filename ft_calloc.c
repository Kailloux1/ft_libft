/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ktrotoui <ktrotoui@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 15:26:42 by ktrotoui          #+#    #+#             */
/*   Updated: 2026/11/19 15:35:17 by ktrotoui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"
#include <stdint.h>
#include <stdlib.h>
#

/*
Allocates (with malloc(3)) space for an array of 'nelem' elements of
'elsize' bytes each, and sets all of its bytes to zero.
Returns NULL if the allocation fails or if nelem * elsize overflows.
*/
void	*ft_calloc(size_t elemcount, size_t elemsize)
{
  char * str;
  int i;

  if(elemsize && elemcount > SIZE_MAX / elemsize)
    return (NULL);
  str = malloc(elemcount * elemsize);
  if (!str)
    return (NULL);
  i = 0;
  while (i < elemsize * elemcount)
  {
    str[i] = 0;
    i++;
  }
  return (str);
}

int main()
{

  return 0;
}
