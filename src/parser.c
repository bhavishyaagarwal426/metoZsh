#include <string.h>
#include "parser.h"
int parse_command(char *command , char *args[]){
	int i = 0;
	char *token = strtok(command,"\t");
	while(token != NULL && i < MAX_ARGS -1){
		args[i] = token;
		i++;
		token = strtok(NULL , "\t");
	}
	args[i] = NULL;
	return i;
}
