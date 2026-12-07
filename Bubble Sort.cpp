# include<stdio.h>
int main(){
	int n,i,j,temp;
	printf("enter the array size \n");
	scanf("%d",&n);
	int arr[n];
	printf("enter the array elements \n");
	for(i=0;i<n;i++){
		scanf("%d",&arr[i]);
	}	
for(i=0;i<n;i++){
	for(j=0;j<n-i;j++){
		if(arr[j]>arr[j+1]){
			temp=arr[j];
			arr[j]=arr[j+1];
			arr[j+1]=temp;}}}
			printf("\n sorted array: \n");
			for(i=0;i<n;i++){
				printf("%d",arr[i]);}
				return 0;
			
		
		 
	
}

