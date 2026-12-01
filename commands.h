#ifndef COMMANDS_H
#define COMMANDS_H

#define NO_COMMAND 0
#define BUILTIN_CMD 1
#define EXTERNAL_CMD 2

int check_cmd_type(char *command);
int check_builtin(char *command);

#endif
