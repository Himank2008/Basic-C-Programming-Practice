/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
 #include <stdio.h>

int* twoSum(int* nums, int numsSize, int target, int* returnSize) {
   int temp;
    for(int i=0;i<numsSize;i++){
        temp=nums[i];
        for(int j=0;j<numsSize;j++){
            if(temp+nums[j]==target){
                returnSize[0]=i;
                returnSize[1]=j;
            }
        }
    }
    return returnSize;
}

int main(){
    int n,target;
    printf("Enter the size of the Array.\n");
    scanf("%d",&n);
    printf("Enter the target value.\n");
    scanf("%d",&target);
    int nums[n];
    printf("Enter the values.\n");
    for(int i=0;i<n;i++){
        scanf("%d",&nums[i]);
    }
    int *myArray;
    twoSum(nums,n,target,myArray);
    printf("Output: [%d,%d]\n",myArray[0],myArray[1]);
    return 0;
}