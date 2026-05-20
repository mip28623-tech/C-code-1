#include<stdio.h>
int main(){
float avg;
int arr[100],n,low,high,i,sum=0;
scanf("%d",&n);
for (i=0;i<n;i++){
scanf("%d",&arr[i]);
}
for(i=0;i<n;i++){
printf("%d ",arr[i]);
}
high=arr[0];
for(i=0;i<n;i++){
if(arr[i]>high){
high=arr[i];
}
}
printf("\nHighest grade is: %d\n",high);

low=arr[0];
for(i=0;i<n;i++){
if(arr[i]<low){
low=arr[i];
}
}
printf("Lowest grade is: %d\n",low);
for(i=0;i<n;i++){
sum=sum+arr[i];
}
avg=(float)sum/n;
printf("Average grade is: %f\n",avg);
return 0;
}