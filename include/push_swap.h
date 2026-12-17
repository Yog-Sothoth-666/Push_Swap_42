/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zzouhri <zzouhri@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 17:01:15 by ykhaldou          #+#    #+#             */
/*   Updated: 2026/12/17 12:41:45 by ykhaldou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>
# include <limits.h>

/* ps->strategy: chosen strategy */
# define STRAT_ADAPTIVE 0
# define STRAT_SIMPLE 1
# define STRAT_MEDIUM 2
# define STRAT_COMPLEX 3

/* ps->class: complexity class */
# define CLASS_N2 0
# define CLASS_NSQRTN 1
# define CLASS_NLOGN 2

/* chunk window factor */
# ifndef CHUNK_NUM
#  define CHUNK_NUM 3
# endif
# ifndef CHUNK_DEN
#  define CHUNK_DEN 2
# endif

/* op codes */
typedef enum e_op
{
	OP_SA,
	OP_SB,
	OP_SS,
	OP_PA,
	OP_PB,
	OP_RA,
	OP_RB,
	OP_RR,
	OP_RRA,
	OP_RRB,
	OP_RRR,
	OP_COUNT
}	t_op;

typedef struct s_node
{
	int				value;
	int				index;
	struct s_node	*next;
	struct s_node	*prev;
}	t_node;

typedef struct s_stack
{
	t_node	*top;
	int		size;
}	t_stack;

typedef struct s_ps
{
	t_stack			a;
	t_stack			b;
	int				strategy;
	int				bench;
	int				class;
	int				silent;
	int				counts[OP_COUNT];
	unsigned long	inversions;
	unsigned long	pairs;
}	t_ps;

/* Yahya */
size_t	ft_strlen(char *str);
int		ft_strncmp(char *s1, char *s2, size_t n);
int		ft_strcmp(char *s1, char *s2);
void	ft_bzero(void *ptr, size_t n);
void	error_exit(t_ps *ps);
int		parse_args(int ac, char **av, t_ps *ps, int allow_flags);
void	compute_disorder(t_ps *ps);
void	pick_class(t_ps *ps);
void	strat_small(t_ps *ps);
void	strat_simple(t_ps *ps);
void	strat_radix(t_ps *ps);

/* ----- */

/* Ziad */
void	ft_putstr_fd(const char *s, int fd);
void	ft_putnbr_fd(long n, int fd);
// you id not add these nto the header

/*stack.c*/
t_node	*node_new(int value);
void	stack_push(t_stack *s, t_node *node);
t_node	*stack_pop(t_stack *s);
void	stack_add_bottom(t_stack *s, t_node *node);
void	stack_clear(t_stack *s);

/*stack_ops.c*/
void	stack_swap(t_stack *s);
void	stack_rotate(t_stack *s);
void	stack_rrotate(t_stack *s);
int		stack_get(t_stack *s, int i);
int		stack_copy(t_stack *dst, t_stack *src);

/*stack_query.c*/
int		stack_is_sorted(t_stack *s);
int		stack_min_index(t_stack *s);
int		stack_max_index(t_stack *s);
/*ops*/
void	op_apply(t_stack *a, t_stack *b, t_op op);
/*ops_emit*/
void	do_op(t_ps *ps, t_op op);
/*ops_names*/
char	*op_name(t_op op);
int	count_total(int *counts);
/*ops_names but bonus (installi tekken)*/
int	op_parse(char *line);
void	set_ranks(t_ps *ps);
/*chunk sliding lil bro*/
void strat_chunk(t_ps *ps);

#endif
