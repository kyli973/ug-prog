char	*ft_substr(char *str, int start, int length)
{
	int	i;
	int	j;

	if (str == 0)
		return (0);
	if (start < 0)
		start = 0;
	i = 0;
	while (i < start && str[i] != '\0')
		i = i + 1;
	j = 0;
	while (j < length && str[i + j] != '\0')
	{
		str[j] = str[i + j];
		j = j + 1;
	}
	str[j] = '\0';
	return (str);
}
