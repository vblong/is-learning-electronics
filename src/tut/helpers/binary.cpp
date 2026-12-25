int *toBinary(int input, int size)
{
    int *result = new int[size];
    int pointer = size - 1;
    for (int i = 0; i < size; i++)
        result[i] = 0;
    while (input)
    {
        result[pointer] = input % 2;
        input /= 2;
        pointer -= 1;
    }

    return result;
}