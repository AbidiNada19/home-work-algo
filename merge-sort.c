#include<stdio.h>
void merge(int arr[],int left, int mid , int right){
    int temp[100];
    int i= left;
    int j=mid+1;
    int k=left;
    while(i<=mid && j<=right){
        if(arr[i]<=arr[j]){
            temp[k]=arr[i];
            i++;
        } 
        else{temp[k]=arr[j];
            j++;
        }k++;}
        while(i<=mid){
            temp[k]=arr[i];
            i++;
            k++;
        }
        while(j<=right){
            temp[k]=arr[j];
            j++;
            k++;
        }
        for(i=left;i<=right;i++){
            arr[i]=temp[i];
        }
    }

    void mergeSort(int arr[],int left, int right){
        int mid;
        if(left<right){
            mid=(left+right)/2;
            mergeSort(arr,left,mid);
            mergeSort(arr,mid+1,right);
            merge(arr,left,mid,right);
        }}
        int main(){
            int arr[100],n,i;
            printf(" enter the number of elements:");
            scanf("%d",&n);
            printf("enter the elements:\n");

            for(i=0;i<n;i++){
          scanf("%d",& arr[i]);
                
            }
            mergeSort(arr,0,n-1);
            printf(" sorted array:\n");
            for(i=0;i<n;i++){
                printf("%d ",arr[i]);

            }

        }
