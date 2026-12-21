#include <stdio.h> //provides input and output func
#include <string.h> // provides string manupliation func
int main(){
	char command[1024]; //creats a array of type char to store inputs
	while (1) { // HERE WHILE(1) HELPS TO RUN SHELL CONTINOUSLY 
		printf("metoZsh > "); // printf used to print
		fflush(stdout);// fflush FORCEFULLY FLUSHES THE OUTPUT immediately
		if (fgets(command,sizeof(command),stdin)==NULL) // fgets reads the user input 
			break; // break is used to break the loop
		command[strcspn(command,"\n")] = '\0'; // strcspn finds the position of the newline character , /0 marks the EOL(end of line) 
		if (strcmp(command, "exit") == 0) // strcmp is used to compare 2 strings 
			break;
		printf("Command received: %s\n", command);
	}
	return 0;
}

