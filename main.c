#include <stdio.h>
#include <string.h>
#include "shell.h"

int main()
{
    char input[MAX_INPUT];

    while (1)
    {
        // Print shell prompt
        printf("rudra> ");
        fflush(stdout);

        // Read user input
        if (fgets(input, MAX_INPUT, stdin) == NULL)
        {
            printf("\n");
            break;
        }

        // Remove newline character
        input[strcspn(input, "\n")] = '\0';

        // Exit condition
        if (strcmp(input, "exit") == 0)
        {
            break;
        }

        // Print entered input
        printf("You entered: %s\n", input);
    }

    return 0;
}
