#include<stdio.h>
int main(){
	int a[6] = {115,1,35,5,22,95};
	int i,j,temp;
	for(int i = 0; i < 6;i++){
        for(int j = 0; j < 6; j++){
        	if (a[i] > a[j]){
        	temp= a[i];
        	a[i]=a[j];
        	a[j]=temp;
			}
}
}
printf("Array after sorting in descending order:\n");
for(i = 0; i < 6; i++){
printf("%d ",a[i]);
}
return 0;
}