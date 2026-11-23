#include <stdio.h>

int main(){
    char c;
    FILE *file;

    file = fopen("feedback.txt","w");

    if(file == NULL){
        printf("Failed to open the file");
        return 0;
    }

    fprintf(file,"Feedback about C program");
    fprintf(file,"\nC is very close to the hardware");
    fprintf(file,"\nC is very important programming language");

    fclose(file);

    file = fopen("feedback.txt","a");

    if(file == NULL){
        printf("Failed to open the file");
        return 0;
    }

    fprintf(file,"\nFeedback about C mentor");
    fprintf(file,"\nC mentor is very approachable and friendly");

    fclose(file);

    file = fopen("feedback.txt","r");


    if(file == NULL){
        printf("Failed to open the file");
        return 0;
    }

    while((c = getc(file)) != EOF){
        printf("%c",c);
    }

    fclose(file);

    return 0;



}