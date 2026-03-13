#include <limits.h>

int	ft_atoi_pls(char *str, int *error)
{
	long result;

	result = ft_atoi(str);

	if (result > INT_MAX || result < INT_MIN)
	{
		*error = 1;
		return (0);
	}
	return ((int)result);
}

