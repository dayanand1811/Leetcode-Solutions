int majorityElement(int* nums, int numsSize) {
    int num=0,count=0;
    
    for(int i=0;i<numsSize;i++){
            if(count==0) {
                    num=nums[i];
            }
            
            if(num==nums[i]) count++;
            else count--;
    }
    return num;
}