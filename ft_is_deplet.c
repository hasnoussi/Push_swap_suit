int	ft_is_deplet(t_stack *stack_a, int new_val)
{
	t_node *cur = stack_a->top;
	while(cur != NULL)
	{
		if (cur->valur == new_val)
			return(1);
		cur = cur->next;
	}
	return(0);
}
