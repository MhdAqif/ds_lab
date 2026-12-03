#include<stdio.h>
void main(){
	int marks[10],i,n,sum=0;
	double avg;
	printf("Enter size of array: ");
	scanf("%d",&n);
	printf("Enter array elements: ");
	for(i=0;i<n;i++){
		scanf("%d",&marks[i]);
		sum+=marks[i];}
	avg=(double)sum/n;
	printf("Sum of array: %d\n",sum);
	printf("Average : %2lf",avg);
}
