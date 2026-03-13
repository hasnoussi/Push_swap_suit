
int	is_sorted(t_stack *stack_a)
{
	t_node *cur;

	cur = stack_a->top;
	while(cur->next != NULL)
	{
		if (cur->value > cur->next->value)
			return(0);
		cur = cur->next;
	}
	return (1);
}
