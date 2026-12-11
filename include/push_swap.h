/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykhaldou <ykhaldou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 17:01:15 by ykhaldou          #+#    #+#             */
/*   Updated: 2026/12/11 22:44:42 by ykhaldou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>
# include <limits.h>

/* op codes */
# define OP_SA 0
# define OP_SB 1
# define OP_SS 2
# define OP_PA 3
# define OP_PB 4
# define OP_RA 5
# define OP_RB 6
# define OP_RR 7
# define OP_RRA 8
# define OP_RRB 9
# define OP_RRR 10
# define OP_COUNT 11

/* opts[0]: chosen strategy */
# define STRAT_ADAPTIVE 0
# define STRAT_SIMPLE 1
# define STRAT_MEDIUM 2
# define STRAT_COMPLEX 3

/* opts[2]: complexity class used */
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

typedef struct s_node
{
	int				value;
	struct s_node	*next;
	struct s_node	*prev;
}	t_node;

typedef struct s_stack
{
	t_node	*top;
	int		size;
}	t_stack;

/* Yahya */
size_t	ft_strlen(char *str);
int		ft_strncmp(char *s1, char *s2, size_t n);
int		ft_strcmp(char *s1, char *s2);
void	ft_bzero(void *ptr, size_t n);
void	error_exit(int *values, t_stack *a, t_stack *b);
/* parsiing */

int		parse_args(int ac, char **av, int **values, int *opts);
int		count_words(char *av);


/* ----- */

/* Ziad */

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
/* ----- */

#endif
