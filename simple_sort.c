/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: elkharti <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/18 18:06:01 by elkharti          #+#    #+#             */
/*   Updated: 2025/01/18 18:06:04 by elkharti         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	is_sorted1(t_list **stack)
{
	t_list	*current;

	current = *stack;
	while (current && current->next)
	{
		if (current->data > current->next->data)
			return (0);
		current = current->next;
	}
	return (1);
}

static void	sort_3(t_list **stack_a)
{
	t_list	*head;

	head = *stack_a;
	while (!is_sorted1(stack_a))
	{
		if (head->data > head->next->data)
			(sa(stack_a), write(1, "sa\n", 3));
		else if (head->next->data > head->next->next->data)
			(rra(stack_a), write(1, "rra\n", 4));
		else
			(ra(stack_a), write(1, "ra\n", 3));
		head = *stack_a;
	}
}

static void	sort_two_arguments(t_list **stack, char **new_av)
{
	(sb(stack), write(1, "sb\n", 3));
	(ft_free(*stack), ft_free_filtered_input(new_av));
	exit(0);
}

void	simple_sort(t_list **stack_a, t_list **stack_b, char **new_av)
{
	int	index_min;

	if (ft_lstsize(*stack_a) == 2)
		sort_two_arguments(stack_a, new_av);
	while (!ft_is_empty(*stack_a))
	{
		if (ft_lstsize(*stack_a) == 3)
		{
			sort_3(stack_a);
			break ;
		}
		index_min = ft_find_index_min(*stack_a);
		if ((ft_lstsize(*stack_a) / 2) >= index_min)
			execute_ra_pb(stack_a, stack_b, index_min);
		else
			execute_rra_pb(stack_a, stack_b, ft_lstsize(*stack_a), index_min);
	}
	while (!ft_is_empty(*stack_b))
		(pa(stack_a, stack_b), write(1, "pa\n", 3));
}
