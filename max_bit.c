
int	ft_max_bits(int size)
{
	int	max;
	int	bit;

	max = size - 1;
	bit = 0;
	while (max > 0)
	{
		max >>= 1;
		bit++;
	}
	return (bit);
}
