/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   long_sort.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: elkharti <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/18 17:28:22 by elkharti          #+#    #+#             */
/*   Updated: 2025/01/18 17:28:25 by elkharti         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_generate_offset(int size)
{
	if (size < 200)
		size /= 8;
	else if (size <= 400)
		size /= 11;
	else if (size > 400)
		size /= 18;
	return (size);
}

void	ft_update_chunks_limit(int *start, int *end, int offset, int size)
{
	if (*start - offset < 0)
		*start = 0;
	else
		*start -= offset;
	if (*end + offset >= size)
		*end = size - 1;
	else
		*end += offset;
}

void	ft_push_chunks(t_list **stack_a, t_list **stack_b,
						t_tools ctls, int *sorted_arr)
{
	int	target_index;
	int	size;

	target_index = ft_get_target_index(*stack_a, ctls, sorted_arr);
	size = ft_lstsize(*stack_a);
	while (target_index >= 0)
	{
		if ((size / 2) >= target_index)
			execute_ra_pb(stack_a, stack_b, target_index);
		else
			execute_rra_pb(stack_a, stack_b, size, target_index);
		size--;
		if (ft_lstsize(*stack_b) >= 2)
		{
			if (ft_peek(*stack_b) <= sorted_arr[ctls.mid])
				(rb(stack_b), write(1, "rb\n", 3));
		}
		target_index = ft_get_target_index(*stack_a, ctls, sorted_arr);
	}
}

void	ft_large_sort(t_list **stack_a, t_list **stack_b)
{
	int			size;
	int			*sorted_arr;
	int			arr_size;
	t_tools		tool;

	size = ft_lstsize(*stack_a);
	sorted_arr = ft_sort_arr_from_list(*stack_a, size);
	arr_size = size;
	if (!sorted_arr)
	{
		ft_free(*stack_a);
		exit (1);
	}
	tool.mid = size / 2;
	tool.offset = ft_generate_offset(size);
	tool.start = tool.mid - tool.offset;
	tool.end = tool.mid + tool.offset;
	while (!ft_is_empty(*stack_a))
	{
		ft_push_chunks(stack_a, stack_b, tool, sorted_arr);
		ft_update_chunks_limit(&tool.start, &tool.end, tool.offset, arr_size);
	}
	ft_push_back(stack_a, stack_b, sorted_arr);
	free (sorted_arr);
}
