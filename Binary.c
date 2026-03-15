/*
@author HALESH C S
*/
#include<stdio.h>
int Binary(int a[],int n,int ser){
	int lb,ub=n-1,mid;
	
	while(lb<=ub){
		mid=(lb+ub)/2;
		if(ser==a[mid]){
			return mid;
		}
		else if(ser>a[mid]){
			lb=mid+1;
		}
		else{
		     ub=mid-1;
		}
	}
return -1;
}
int main(){
	
	int a[10],i,n,ser,pos;
	printf("Enter the size of array:");
	scanf("%d",&n);

    printf("Enter the array elements:\n");
	for(i=0;i<n;i++){
		scanf("%d",&a[i]);
	}
	
	printf("Display the elements:\n");
	for(i=0;i<n;i++){
		printf("%d\t",a[i]);
	}

printf("\nEnter the search element:");
scanf("%d",&ser);

pos=Binary(a,n,ser);
if(pos==-1){
	printf("Element not found");
}else{
	printf("Element found at index:%d",pos);
}
}



