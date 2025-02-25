/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_push_back.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: elkharti <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/18 17:24:10 by elkharti          #+#    #+#             */
/*   Updated: 2025/01/18 17:25:05 by elkharti         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	push_rotate(t_list **stack_a, t_list **stack_b)
{
	(pa(stack_a, stack_b), ra(stack_a));
	write(1, "pa\nra\n", 6);
	return (1);
}

static int	extra(t_list **stack_a, t_list **stack_b,
					int index_max_arr, int *arr)
{
	int	index_max;
	int	size;
	int	counter;

	counter = 0;
	index_max = ft_find_index_max(*stack_b);
	if (ft_expected_max(*stack_b, arr, index_max_arr) == 1)
	{
		if ((ft_lstsize(*stack_b) / 2) >= index_max)
			execute_rb_pa(stack_a, stack_b, index_max);
		else
		{
			size = ft_lstsize(*stack_b);
			execute_rrb_pa(stack_a, stack_b, size, index_max);
		}
	}
	else
	{
		(rra(stack_a));
		write(1, "rra\n", 4);
		counter--;
	}
	return (counter);
}

void	ft_push_back(t_list **stack_a, t_list **stack_b, int *arr)
{
	int	counter;
	int	index_max_arr;

	counter = 0;
	index_max_arr = ft_lstsize(*stack_b) - 1;
	while (!ft_is_empty(*stack_b))
	{
		if (counter == 0 && ft_find_index_max(*stack_b) != 0)
			counter += push_rotate(stack_a, stack_b);
		else if (ft_peek(*stack_b) > ft_get_bottom(*stack_a) && \
						ft_find_index_max(*stack_b) != 0)
			counter += push_rotate(stack_a, stack_b);
		counter += extra(stack_a, stack_b, index_max_arr, arr);
		index_max_arr--;
	}
	while (counter-- > 0)
		(rra(stack_a), write(1, "rra\n", 4));
}
