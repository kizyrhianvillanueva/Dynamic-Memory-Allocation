#include <stdio.h>
#include "functions.h"
#include <stdlib.h>

int main(){
   int n, i;
   int *ptr;

   printf("Enter Number of Elements: ");
   scanf("%d", &n);

   ptr=(int*) calloc(n,sizeof(int));

   if(ptr==NULL){
       printf("Memory allocation failed!");
       return 1;
    }

    printf("initialized values (after calloc): ");
    displayData(ptr, n);

    printf("Enter value: ", n);
    for(i = 0; i < n; i++){
       scanf("%d", &ptr[i]);
   }
   printf("Values entered:\n");
   displayData(ptr, n);
   for(i = 0; i < n; i++){
    
   }

   free(ptr);

   return 0;


}