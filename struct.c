
typedef struct s_node
{
	int	value;
	int	index;
	struct s_node *next;
} t_node

typedef struct s_stack
{
	t_node *top;
	int	size;
} t_stack;

void	push_top(t_stack *stack, int value)
{
	t_node *new = malloc(sizeof(t_node));
	if (!new)
		return;
	new->value = value;
	new->index = 0;
	new->next  = stack->top;
	stack->top = new;
	stack->size++;
}

void	pop_top(t_stack *stack)
{
	t_node *tmp;
	if (!stack->top)
		return ;
	tmp	= stack->top;
	stack->top  = tmp->next;
	free(tmp);
	stack->size--;
}

void	peek_top(t_stack *stack)
{
	if (!stack->top)
		return (0);
	return stack->top->value;
}

int	stack_size(t_stack *stack)
{
	if (!stack)
		return (0);
	return(stack->size);
}

t_stack * init_stack(void)
{
	t_stack *stack;
	stack = malloc(sizeof(t_stack));
	if (!stack)
		return NULL;
	stack->top = NULL;
	stack->size = 0;
	return (stack);
}
