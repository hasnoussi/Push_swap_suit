#include <stdlib.h>//pour exit

void	error_exit(t_stack *stack_a)
{
	free_stack(stack_a);
	write(2, "Error\n", 6);
	exit(1); // pour quitter + il y a eu une erreur
}
