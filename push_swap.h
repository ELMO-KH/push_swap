/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: elkharti <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/18 18:23:39 by elkharti          #+#    #+#             */
/*   Updated: 2025/01/18 18:23:45 by elkharti         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <unistd.h>
# include <stdlib.h>
# include <stdio.h>
# include <limits.h>

typedef struct s_list
{
	int				data;
	struct s_list	*next;
}	t_list;

typedef struct s_tools
{
	int		i;
	char	*string;
	char	*tmp;
	int		mid;
	int		offset;
	int		start;
	int		end;
}	t_tools;

int		ft_isdigit(int n);
char	**ft_split(char const *s, char c);
char	*ft_strdup(const char *src);
char	*ft_strjoin(char const *s1, char const *s2);
void	*ft_memcpy(void *dest, const void *src, int n);
char	**merge_args(int ac, char **av);
int		ft_strcmp(const int s1, const int s2);
long	ft_atoi(const char *str);
int		stack_init(int ac, char **av, t_list **a);
t_list	*ft_lstnew(int data);
void	ft_lstadd_back(t_list **alst, t_list *new);
t_list	*ft_lstlast(t_list *lst);
int		ft_lstsize(t_list *head);
int		ready_to_sort(int new_ac, char **new_av);
int		is_valid(int ac, char **av);
int		is_dublicated(int ac, char **av);
int		is_sorted(int ac, char **av);
int		ft_is_sorted(t_list *stack);
void	error_msg(void);
void	simple_sort(t_list **stack_a, t_list **stack_b, char **new_av);
int		get_min(t_list **stack, int val);
int		get_distance(t_list **stack, int value);
int		is_empty_or_whitespace(char *str);
void	ra(t_list **stack_a);
void	rb(t_list **stack);
void	rr(t_list **stack_a, t_list **stack_b);
void	pa(t_list **stack_a, t_list **stack_b);
void	pb(t_list **stack_a, t_list **stack_b);
void	sa(t_list **stack);
void	sb(t_list **stack_a);
void	ss(t_list **stack_a, t_list **stack_b);
void	rra(t_list **stack_a);
void	rrb(t_list **stack);
void	rrr(t_list **stack_a, t_list **stack_b);
int		*ft_list_to_array(t_list *a, int size);
void	ft_sort_arr(int *array, int size);
int		*ft_sort_arr_from_list(t_list *a, int size);
void	ft_large_sort(t_list **stack_a, t_list **stack_b);
void	quicksort(int *arr, int start_index, int end_index);
void	ft_push_back(t_list **stack_a, t_list **stack_b, int *arr);
int		ft_expected_max(t_list *stack, int *arr, int index);
int		ft_get_bottom(t_list *stack);
int		ft_get_target_index(t_list *stack_a, t_tools ctls, int *sorted_arr);
int		ft_is_empty(t_list *stack);
void	execute_rb_pa(t_list **stack_a, t_list **stack_b, int index);
void	execute_rrb_pa(t_list **stack_a, t_list **stack_b, int size,
			int index_max);
void	execute_ra_pb(t_list **stack_a, t_list **stack_b, int index);
void	execute_rra_pb(t_list **stack_a, t_list **stack_b, int size,
			int index_min);
void	sort_list(t_list **a, int *s, int size);
int		ft_peek(t_list *stack);
void	ft_free(t_list *stack_a);
int		ft_strcheck(char *line, char *str1);
void	ft_free_filtered_input(char **av);
int		ft_find_index_max(t_list *stack);
int		ft_find_index_min(t_list *stack);
size_t	ft_strlen(const char *s);
int		ft_strncmp(const char *s1, const char *s2, size_t n);

#endif
