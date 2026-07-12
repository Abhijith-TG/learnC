#include <stdio.h>
#include <stdbool.h>
 
int main(){

    int num, n, arr[20];
    bool flag=true;


    printf("Enter the limit of the array: ");
    scanf("%d",&n);

    printf("Enter the %d numbers: \n",n);

    for(int i = 0 ;i<n;i++){
        scanf("%d",&arr[i]);
    }

    printf("Enter the number to search: \n");
    scanf("%d",&num);


    for(int i=0;i<n;i++){
        if(arr[i]==num){
            printf("%d found at position %d",num,i+1);
            flag=false;
            break;
        }
    }

    if(flag){
            printf("Number %d not found in the array",num);

    }

    return 0;






}