/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils2.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: elkharti <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/18 18:17:12 by elkharti          #+#    #+#             */
/*   Updated: 2025/01/18 18:17:14 by elkharti         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	*ft_list_to_array(t_list *a, int size)
{
	int		*array;
	int		i;

	i = 0;
	array = (int *)malloc(sizeof(int) * size);
	if (!array)
		return (NULL);
	while (a)
	{
		array[i++] = a->data;
		a = a->next;
	}
	return (array);
}

void	ft_sort_arr(int *array, int size)
{
	int	i;
	int	j;
	int	temp;

	i = 0;
	while (i < size - 1)
	{
		j = 0;
		while (j < size - 1 - i)
		{
			if (array[j] > array[j + 1])
			{
				temp = array[j];
				array[j] = array[j + 1];
				array[j + 1] = temp;
			}
			j++;
		}
		i++;
	}
}

int	*ft_sort_arr_from_list(t_list *a, int size)
{
	int	*array;

	array = ft_list_to_array(a, size);
	if (!array)
		return (NULL);
	ft_sort_arr(array, size);
	return (array);
}

int	ft_is_empty(t_list *stack)
{
	if (stack == NULL)
		return (1);
	return (0);
}

int	ft_peek(t_list *stack)
{
	if (stack == NULL)
		return (-1);
	return (stack->data);
}
