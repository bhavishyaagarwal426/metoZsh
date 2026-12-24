#ifndef PARSER_H   // Check if macro is undefined
#define PARSER_H   // Define the macro
#define MAX_ARGS 64  // Argument array capacity
// Function declaration
int parse_command(char *command, char *args[]);
#endif  // End of header guard
