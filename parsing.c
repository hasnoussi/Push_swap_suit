void	free_split(char **num)
{
	int	i;

	i = 0;
	while (num[i] != NULL)
	{
		free(num[i]);
		i++;
	}
	free(num);
}
t_stack	*parse_args(int argc, char **argv)
{
	char	**num;
	int	i;
	int	j;
	int	value;
	int	error;
	t_stack *a;
	
	a = init_stack();
	i = 1;
	while (i < argc)
	{
		num = ft_split(argv[i], ' ');
		j = 0;
		while (num[j] != NULL)
		{
			if (!is_number(num[j]))
				error_exit(a);
			error = 0;
			value = ft_atoi_pls(num[j], &error);
			if (error)
				error_exit(a);
			if (ft_is_deplet(a, value))
				error_exit(a);
			push_top(a, value);
			j++;
		}
		free_split(num);
		i++;
	}
	return (a);
}


int	main(int argc, char **argv)
{
	t_stack *a;
	t_stack *b;
	if (argc == 1)
		return (0);
	a = parse_args(argc, argv);
	b = init_stack();
	push_swap(a, b);
	free_stack(a);
	free_stack(b);
	return (0);
}
