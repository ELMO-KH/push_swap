/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   long_sort_utils.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: elkharti <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/18 17:27:41 by elkharti          #+#    #+#             */
/*   Updated: 2025/01/18 17:27:44 by elkharti         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_expected_max(t_list *stack, int *arr, int index)
{
	while (stack)
	{
		if (stack->data == arr[index])
			return (1);
		stack = stack->next;
	}
	return (0);
}

int	ft_get_bottom(t_list *stack)
{
	int	bottom_value;

	if (!stack)
		return (0);
	bottom_value = 0;
	while (stack->next)
		stack = stack->next;
	bottom_value = stack->data;
	return (bottom_value);
}

void	execute_rb_pa(t_list **stack_a, t_list **stack_b, int index)
{
	while (index > 0)
	{
		(rb(stack_b));
		write(1, "rb\n", 3);
		index--;
	}
	(pa(stack_a, stack_b), write(1, "pa\n", 3));
}

void	execute_rrb_pa(t_list **stack_a, t_list **stack_b, int size, int imax)
{
	int	count;

	count = size - imax;
	while (count > 0)
	{
		(rrb(stack_b));
		write(1, "rrb\n", 4);
		count--;
	}
	(pa(stack_a, stack_b), write(1, "pa\n", 3));
}

int	ft_get_target_index(t_list *stack_a, t_tools tool, int *sorted_arr)
{
	int	i;

	i = 0;
	while (stack_a)
	{
		if (stack_a->data >= sorted_arr[tool.start] && \
		stack_a->data <= sorted_arr[tool.end])
			return (i);
		stack_a = stack_a->next;
		i++;
	}
	return (-1);
}
