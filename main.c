#include <stdio.h>
#include "projet.h"

int main(void)
{
    printf("ft_atoi : %d\n", ft_atoi("    -12a54"));
    printf("original: %d\n", atoi("    -12a54"));
    return (0);
}