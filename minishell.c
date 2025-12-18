#include<stdio.h>
#include<stdbool.h>
#include<string.h>

int main(){
    char input[50];

    while (true) {
       
       
       //request for users input
       printf("~$");
       if (fgets(input, sizeof(input), stdin)){

            if (strchr(input, '\n') == NULL){
                //clear the buffer incase of buffer overflow only if no '\n' was read
                int c;
                while ((c=getchar())!= '\n' && c != EOF);
            }
            //strip '\n'
            input[strcspn(input,"\n")] = 0;
            //Check if input is exit to exit
            if (strcmp(input, "exit") == 0){
                printf("Goodbye\n");
                break;
            }
            
       
        }
        printf("The statement you typed is %s\n", input);
    }
}