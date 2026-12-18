char *ft_substr(char *str, int start, int length)
{
    int i;
    int j;

    i = 0;
    j = 0;

    while (str[i] != '\0')
        i++;

    if (start < 0 || length <= 0 || start >= i)
    {
        str[0] = '\0';
        return (str);
    }

    while (j < length && str[start + j] != '\0')
    {
        str[j] = str[start + j];
        j++;
    }

    str[j] = '\0';

    return (str);
}
