/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ktrotoui <ktrotoui@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 15:22:17 by ktrotoui          #+#    #+#             */
/*   Updated: 2026/11/11 15:23:46 by ktrotoui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

size_t  ft_strlcpy(char *dst, const char *src, size_t size)
{
  size_t i;

  i = 0;
  if (size > 0)
  {
    while (i < size - 1 && src[i])
    {
      dst[i] = src[i];
      i++;
    }
    dst[i] = '\0';
  }
  return (ft_strlen(src));
}

/*#include <stdio.h>
#include <string.h>

int main() {

    char buffer[8];
    size_t needed = ft_strlcpy( buffer, "MatthieuLeplusBeau", sizeof buffer );

    printf( "%s\n", buffer );
    printf( "taille source : %zu\n", needed );

    return 0;
}*/
