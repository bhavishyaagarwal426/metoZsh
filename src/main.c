#include <stdio.h> //provides input and output func
#include <string.h>// provides string manupliation func
#include <parser.h>
int main(){
	char command[1024]; //creats a array of type char to store inputs
	char *args[MAX_ARGS];
	while (1) { // HERE WHILE(1) HELPS TO RUN SHELL CONTINOUSLY 
		printf("metoZsh > "); // printf used to print
		fflush(stdout);// fflush FORCEFULLY FLUSHES THE OUTPUT immediately
		if (fgets(command,sizeof(command),stdin)==NULL) // fgets reads the user input 
			break; // break is used to break the loop
		command[strcspn(command,"\n")] = '\0'; // strcspn finds the position of the newline character , /0 marks the EOL(end of line) 
		if (strcmp(command, "exit") == 0) // strcmp is used to compare 2 strings 
			break;
		int argc = parse_command(command, args);
		if (argc == 0 )
			continue;
		for (int i =0 ; i< argc ; i++){
			printf("args[%d] = %s\n" , i , args[i]);
		}	
		printf("Command received: %s\n", command);
	
	}
	return 0;
}

