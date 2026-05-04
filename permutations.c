#include <stdlib.h>
#include <unistd.h>

int ft_strlen(char *str)
{
    int     i;

    i = 0;
    while (str[i])
        i++;
    return (i);
}

void    ft_putstr(char *str)
{
    int i = 0;
    while (str[i])
    {
        write(1, &str[i], 1);
        i++;
    }
    write(1, "\n", 1);
}

void    swap(char *a, char *b)
{
    char    t;
    
    t = *a;
    *a = *b;
    *b = t;
}

void    sort(char *str, int start, int len)
{
    int     i;
    int     j;
    
    i = start;
    while (i < len)
    {
        j = i + 1;
        while (j < len)
        {
            if (str[i] > str[j])
                swap(&str[i], &str[j]);
            j++;
        }
        i++;
    }
}

void    permute(char *str, int start, int len)
{
    if (start == len)
    {
        ft_putstr(str);
        return ;
    }
    sort(str, start, len);  // always sort before iterating
    int i = start;
    while (i < len)
    {
        swap(&str[start], &str[i]);
        permute(str, start + 1, len);
        sort(str, start, len);  // restore sorted order after recursion
        i++;
    }
}

int     main(int argc, char **argv)
{
    if (argc != 2)
        return (1);

    sort(argv[1], 0, ft_strlen(argv[1]));
    permute(argv[1], 0, ft_strlen(argv[1]));

    return (0);
}