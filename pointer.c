// //ex.1
// #include<stdio.h>
// int main(){
//     int x=100;
//     int *y;
//     y=&x;
//     printf("value: %d",*y);
//     printf("\nAddress: %d",&y);
 
//     return 0;
// }

//ex.2
// #include<stdio.h>
// int main(){
// int n, *x, y;
// n=15;
// x=&n;
// y=*x;
// printf("\n Value of n = %d",n);
// printf("\n Value of y = %d",y);
// printf("\n Value of x = %d",*x);
//     return 0;
// }

//ex.3
// #include<stdio.h>
// int main(){
//     int x=10;
//       int *p1, *p2;
//     p1 = &x;
//     p2 = p1;
//     printf("Address: %d", p1);
//     printf("\n Address: %d",p2);
//     return 0;
// }

//Function pointer
//ex.1
// #include<stdio.h>
// void printPoint(){
//     printf("<========Pointer========>\n");
//     printf("function pointer");
// }
// int main(){
//     void (*ptr)();
//     ptr=printPoint;
//     ptr();

//     return 0;

// }


//ex.2
// #include<stdio.h>
// float sum(float a, float b){
//     return a+b;
// }
// float sub(float a, float b){
//     return a-b;
// }
// float mult(float a, float b){
//     return a*b;
// }
// float div(float a,float b){
//     return a/b;
// }
// int main (){
//     float (*p)(float,float);
//     float total;

//     p=sum;
//     total = p(25.2,56.85);
//     printf("A+B = %.2f\n",total);

//     p=sub;
//     total = p(22.22,10.3);
//     printf("A-B = %.2f\n",total);

//     p=mult;
//     total = p(5.55,6.12);
//     printf("A*B = %.2f\n",total);

//     p=div;
//     total = p(80.5,40.2);
//     printf("A/B = %.2f\n",total);
 

//     return 0;
// }


//Pointer with array
//ex.1
// #include<stdio.h>
// int main(){
//     int arr[20],n,i;
//     int *ptr;
//     ptr=arr;
//     printf("Enter the number elements of array: ");
//     scanf("%d",&n);
//     for (i=0;i<n;i++){
//         printf("Element-%d: ",i+1);
//         scanf("%d",ptr+i);
//     }
//     ptr = &arr[n-1];
//     printf("\nPrinting elements of array by revers order\n");
//     for(i=n-1;i>=0;i--){
//         printf("Element-%d: %d\n",i+1,*ptr);
//         ptr--;
//     }

//     return 0;
// }


//ex.2
// #include<stdio.h>
// int main(){
//     int i;
//     int num[]={10,20,30,40,50};
//     printf("=====================\n");
//     printf("Compare address : \n");
//     printf("\tprinting address of each elements by index\n");
//     for (i=0;i<5;i++){
//         printf("\t\t&num[%d]= %x\n",i,num[i]);
//     }
//     printf("\tprinting address of each elements by pointer\n");
//     for (i=0;i<5;i++){
//         printf("\t\t(num+%d) = %x\n",i,num+i);
//     }
//     printf("===================================\n");
//     printf("Compare value: \n");
//     printf("\tprinting value of each elements by inde\n");
//     for (i=0;i<5;i++){
//         printf("\t\tnum[%d] = %d\n",i,num[i]);
//     }
//     printf("\tprinting value of each elements by inde\n");
//     for (i=0;i<5;i++){
//         printf("\t\t*(num+%d) = %d\n",i,*(num+i));
//     }
// printf("=========================================");

// }


//Dynamic Memory Allocation
//1.malloc()Memory allocaton
//ex.1
#include<stdio.h>
#include<malloc.h>
int main(){
    int *ptr;
    int i;
    ptr = (int*)malloc(5*sizeof(int));
    printf("input the value to 5 elements\n");
    for (i=0;i<5;i++){
        scanf("%d",ptr+i);
    }
    printf("Output 5 elements: \n");
    for (i=0;i<5;i++){
        printf("%d\n",*(ptr+i));
    }
    free(ptr);
}