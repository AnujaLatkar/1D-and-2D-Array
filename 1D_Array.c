#include<stdio.h>
 int main(){
    
    int size;
    printf("Enter size of array");
    scanf("%d",&size);

    int arr[size];
    
    printf("Enter %d interger Element : \n",size);
    for (int i=0;i<size;i++){
        printf("Enter element %d: ",i);
        scanf("%d", &arr[i]);
    }
    printf("\nElements in the array are:\n");
    for (int i = 0; i < size; i++) {
        printf("%d\n", arr[i]);
    }

      return 0;


 }