#include <stdio.h>

void swap(int *x ,int *y){
    int tmp;
    tmp = *x;
    *x = *y;
    *y = tmp;
}

int main(){
    int x , y;
    printf("Enter the two numbers:");
    scanf("%d%d",&x,&y);
    printf("\nBefore swapping:\n");
    printf("X = %d\n",x);
    printf("Y = %d\n",y);
    swap(&x,&y);
    printf("After Swapping\n");
    printf("X = %d\n",x);
    printf("Y = %d\n",y);
    return 0;
}