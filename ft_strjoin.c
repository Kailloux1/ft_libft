/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ktrotoui <ktrotoui@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 18:15:04 by ktrotoui          #+#    #+#             */
/*   Updated: 2026/11/23 18:15:28 by ktrotoui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

/*
Allocates (with malloc(3)) and returns a new string, which is the
result of the concatenation of 's1' and 's2'.
Returns NULL if the allocation fails.
*/

char *ft_strjoin(char const *s1, char const *s2)
{
  size_t s1_len;
  size_t s2_len;
  char *str;
  size_t i;
  size_t j;

  s1_len = ft_strlen(s1);
  s2_len = ft_strlen(s2);
  str = malloc(sizeof(char) * ((s1_len + s2_len) + 1));
  if (!str)
    return (NULL);
  i = 0;
  j = 0;
  while (s1[i] != '\0')
  {
    str[i] = s1[i];
    i++;
  }
  while (s2[j] != '\0')
  {
    str[i] = s2[j];
    i++;
    j++;
  }
  str[i] = 0;
  return (str);
}

// int main()
// {
//   char *res;
//   res = ft_strjoin("Da", "fuk");
//   printf("%s\n", res);
//   return 0;
// }
