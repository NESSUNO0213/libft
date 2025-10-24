/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hgao <hgao@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 17:15:26 by hgao              #+#    #+#             */
/*   Updated: 2025/10/20 20:39:45 by hgao             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t count, size_t size)
{
	void			*ptr;
	unsigned char	*p;
	size_t			total;
	size_t			i;

	total = count * size;
	ptr = malloc(total);
	if (!ptr)
		return (NULL);
	p = (unsigned char *)ptr;
	i = 0;
	while (i < total)
		p[i++] = 0;
	return (ptr);
}

// int	main(void)
// {
// 	int *arr;

// 	arr = ft_calloc(5, sizeof(int));
// 	if (!arr)
// 	{
// 		printf("allocation failed\n");
// 		return (1);
// 	}
// 	printf("First int value: %d\n", arr[0]);
// 	printf("Second int value: %d\n", arr[1]);
// 	printf("Memory test passed if both are 0.\n");

// 	free(arr);
// 	return (0);
// }