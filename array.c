// #include<stdio.h>
// //ex.1
// int main(){
// 	int element[10];
// 	int i;
// 	int j;
// 	int n,a;
// 	int index;
// 	printf("enter element of array: ");
// 	scanf("%d",&n);
// 	for (i=0;i<n;i++){
// 	//	printf("Enter elements:");
// 		printf("element[%d]: ",i);
// 		scanf("%d",&element[i]);
// 	}
// 	// for (i=0; i< n; ++i){
// 	// 	for (j=i+1; j<n; ++j){
// 	// 		if (element[i]<element[j]){
// 	// 			a=element[i];
// 	// 			element[i]=element[j];
// 	// 			element[j]=a;
// 	// 		}
// 	// 	}

// 	// }
// //	printf("%d\n",element[i]);
// printf("Enter index of element to delete: ");
// scanf("%d",&index);
// if (index>n+1){
// 	printf("impssible index");//1
// }
// else{
// 	for (i=index; i<n-1; i++)
// 	element[i] = element[i+1];
// 	printf("The array after deleting the element is: ");
// 	for (i=0;i<n-1;i++)
// 	printf("%d",element[i]);
// }



// 	printf("Show elements\n");
// 	for (i=0;i<n-1;i++){
// 		printf("elements[%d]=%d\n",i,element[i]);
// 	}
// 	return 0;
// }

//ex.4
#include<stdio.h>
int main(){
	int arr[10];
	int n;
	int found=0;
	int i;
	int index;
	printf("Enter the limit: ");
	scanf("%d",&n);
	for (i=0; i<n;i++){
		printf("Enter the value: ");
		printf("arr[%d]",i);
		scanf("%d",&arr[i]);

	}
	printf("Enter the position to be update: ");
	scanf("%d",&index);
	for(i=0;i<n;i++){
		if(index==i){
		printf("Enter the value to be updated: ");
		scanf("%d",&arr[i]);
		found=1;
		}
	}
	if(found==1){
		printf("Updated value is: \n");
	}
	else{
		printf("Updated false\n");
	}
	for (i=0;i<n;i++){
		printf("Array[%d]= %d\n",i,arr[i]);
	}


	return 0;
}


