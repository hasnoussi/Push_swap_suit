
void	free_stack(t_stack *stack)
{
	t_node *cur;
	t_node *tmp;

	cur = stack->top;
	while (cur != NULL)
	{
		tmp = cur->next;
		free(cur);
		cur = tmp;
	}
	free (stack);
}
