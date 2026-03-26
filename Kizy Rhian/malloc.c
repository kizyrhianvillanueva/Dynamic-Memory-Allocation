#include <stdio.h>
#include "functions.h"
#include <stdlib.h>

int main(){
   int n, i;
   int *ptr;

   printf("Enter Number of Elements: ");
   scanf("%d", &n);

   ptr=(int*) malloc(n*sizeof(int));

   if(ptr==NULL){
       printf("Memory allocation failed!");
       return 1;
    }
    printf("enter value: ", n);
    for(i = 0; i < n; i++){
       scanf("%d", &ptr[i]);
   }
   printf("\nvalues entered:\n");
   displayData(ptr, n);
   for(i = 0; i < n; i++){
    
   }

   free(ptr);

   return 0;


}