
void	normali(t_stack *stack_a)
{
	int *tmp;
	t_node *cur;
	int i;
	int j;
	tmp = malloc(sizeof(int) * stack_a->size);
	if (!tmp)
		return ;
	cur = stack_a->top;
	i = 0;
	while (cur)
	{
		tmp[i] = cur->value;
		i++;
		cur = cur->next;
	}
	tri_tb(tmp, stack_a->size);
	cur = stack_a->top;
	while (cur)
	{
		j = 0;
		while (tmp[j] != cur->value)
			j++;
		cur->index = j;
		cur = cur->next;
	}
	free(tmp);
}
