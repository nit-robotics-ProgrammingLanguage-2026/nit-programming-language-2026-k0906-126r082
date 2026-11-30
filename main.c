
#include <stdio.h>

int find(char str[]);

int main(void)
{
    char text[100];

    if (scanf("%99s", text) != 1)
    {
        return 0;
    }

    printf("%d", find(text));

    return 0;
}

int find(char str[])
{
    int position;
    int matched = 0;

    for (position = 0; str[position] != '\0'; position++)
    {
        switch (str[position])
        {
            case 'a':
                matched = 1;
                break;

            case 'b':
                if (matched == 1)
                    matched = 2;
                else
                    matched = 0;
                break;

            case 'c':
                if (matched == 2)
                    return position - 1;

                matched = 0;
                break;

            default:
                matched = 0;
                break;
        }
    }

    return 0;
}
