/**
 * Note: The returned array must be malloced, assume caller calls free().
 
 */
 void sort(int* a, int n){
         for(int i=0;i<n-1;i++){
                 for(int j=i+1;j>0;j--){
                         if(a[j]<a[j-1]){
                                 int temp=a[j];
                                 a[j]=a[j-1];
                                 a[j-1]=temp;
                         }
                         else break;
                 }
         }
 }
 
int* twoSum(int* nums, int numsSize, int target, int* returnSize) {
    *returnSize=2;
    sort(nums, numsSize);
    
    int l=0,r=numsSize-1;
    
    while(l<r){
            int sum=nums[l]+nums[r];
            if(sum==target) break;
            else if(sum<target) l++;
            else r--;
    }
    
    free(nums);
    int*  result=(int*) malloc(2*sizeof(int));
    result[0]=l;
    result[1]=r;
    return result;
}