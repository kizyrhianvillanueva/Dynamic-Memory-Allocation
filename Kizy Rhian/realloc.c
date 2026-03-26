#include <stdio.h>
#include "functions.h"
#include <stdlib.h>

int main(){
   int n, i;
   int *ptr;
   char choice;

   printf("Enter Number of Elements: ");
   scanf("%d", &n);

   ptr=(int*) malloc(n*sizeof(int));

   if(ptr==NULL){
       printf("Memory allocation failed!");
       return 1;
    }

    printf("initialized values (after calloc): ");
    displayData(ptr, n);

    printf("enter value: ", n);
    for(i = 0; i < n; i++){
       scanf("%d", &ptr[i]);
   }
   printf("\nvalues entered:\n");
   displayData(ptr, n);
   for(i = 0; i < n; i++){

    printf("Do you want to add more elements? (Y/N)");
    scanf(" %c", &choice);

    if(choice == 'Y' || choice 'y'){
    int extra;

    printf("How many elements?: ");
    scanf("%d", &extra);

    int *temp = realloc(ptr, (n + extra) *sizeof(int));
    if(temp==NULL){
        printf("REALLOCATION FAILED\n");
    }else{
        ptr=temp;
        printf("Enter Additional Value: \n");
         for(i = 0; i < n + extra; i++){
            scanf("%d", ptr + 1);
         }
         n = n + extra;

         printf("Update value: ");
         displayData(ptr, n);
    }
   }

   free(ptr);

   return 0;
}

}