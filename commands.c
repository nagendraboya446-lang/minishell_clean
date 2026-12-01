#include <string.h>
#include "commands.h"

static const char *builtins[] =
{
    "echo",
    "pwd",
    "cd",
    "clear",
    "jobs",
    "exit",
    "bg",
    "fg",
    NULL
};

int check_builtin(char *command)
{
    int i;

    if(command == NULL)
        return 0;

    for(i = 0; builtins[i] != NULL; i++)
    {
        if(strcmp(command, builtins[i]) == 0)
            return 1;
    }

    return 0;
}

int check_cmd_type(char *command)
{
    if(command == NULL || command[0] == '\0')
        return NO_COMMAND;

    if(check_builtin(command))
        return BUILTIN_CMD;

    return EXTERNAL_CMD;
}
