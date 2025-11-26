/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mmourao- <mmourao-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 12:07:32 by mmourao-          #+#    #+#             */
/*   Updated: 2025/11/06 17:47:45 by mmourao-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_bzero(void *s, size_t n)
{
	unsigned char	*tmp_ptr;

	tmp_ptr = (unsigned char *)s;
	while (n > 0)
	{
		*tmp_ptr = (unsigned char)0;
		tmp_ptr++;
		n--;
	}
}

/* int main()
{
	size_t i = 0;
	char str[] = "tumbalacatumba";
	size_t len = ft_strlen(str);
	ft_bzero(str, sizeof(char) * ft_strlen(str));
	printf("%d", len);
	while (i < len)
	{
		printf("%d", str[i]);
		i++;
	}
} */