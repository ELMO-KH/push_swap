/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: elkharti <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/18 17:56:26 by elkharti          #+#    #+#             */
/*   Updated: 2025/01/18 17:56:29 by elkharti         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	push(t_list **src, t_list **dest)
{
	t_list	*temp;

	if (!src || !*src)
		return ;
	temp = *src;
	*src = (*src)->next;
	temp->next = *dest;
	*dest = temp;
}

void	pa(t_list **stack_a, t_list **stack_b)
{
	push(stack_b, stack_a);
}

void	pb(t_list **stack_a, t_list **stack_b)
{
	push(stack_a, stack_b);
}

void	execute_ra_pb(t_list **stack_a, t_list **stack_b, int index)
{
	while (index > 0)
	{
		(ra(stack_a));
		write(1, "ra\n", 3);
		index--;
	}
	(pb(stack_a, stack_b), write(1, "pb\n", 3));
}

void	execute_rra_pb(t_list **stack_a, t_list **stack_b,
						int size, int index_min)
{
	int	count;

	count = size - index_min;
	while (count > 0)
	{
		(rra(stack_a));
		write(1, "rra\n", 4);
		count--;
	}
	(pb(stack_a, stack_b), write(1, "pb\n", 3));
}
