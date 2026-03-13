
void	radix_sort(t_stack *stack_a, t_stack *stack_b)
{
	normali(stack_a);
	int size;
	int i;
	int max_bits = ft_max_bits(stack_a->size);
	int bit = 0;
	while (bit < max_bits)
	{
		size = stack_a->size;
		i = 0;
		while (i < size)
		{
			if ((stack_a->top->index >> bit) & 1)
				retate_a(stack_a);
			else
				push_b(stack_a, stack_b);
			i++;
		}
		while (stack_b->size)
			push_a(stack_a, stack_b);
		bit++;
	}

}
