/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hgao <hgao@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 19:42:37 by hgao              #+#    #+#             */
/*   Updated: 2025/10/16 14:16:17 by hgao             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlen(const char *s)
{
	size_t	i;

	i = 0;
	while (s[i] != '\0')
		i++;
	return (i);
}

// int main (void)
// {
//     char *s1 = "Hello";
//     char *s2 = "";
//     char *s3 = "42heilbronn!";
//     printf("ft_strlen(\"%s\") = %zu\n", s1, ft_strlen(s1));
//     printf("ft_strlen(\"%s\") = %zu\n", s2, ft_strlen(s2));
//     printf("ft_strlen(\"%s\") = %zu\n", s3, ft_strlen(s3));

//     return(0);
// }