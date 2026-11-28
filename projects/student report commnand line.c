#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(int argc , char *argv[]){
    int m1 , m2 , m3 , m4 , m5 , avg ;
    char name[20];
    
    if(argc != 7){
        printf("Wrong usage format!\nCorrect usage format is : ./program.exe Name M1 M2 M3 M4 M5");
        return 0;
    }

    strcpy(name,argv[1]);

    m1 = atoi(argv[2]);
    m2 = atoi(argv[3]);
    m3 = atoi(argv[4]);
    m4 = atoi(argv[5]);
    m5 = atoi(argv[6]);

    

}