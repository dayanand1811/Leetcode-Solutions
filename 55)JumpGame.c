bool canJump(int* nums, int numsSize) {
        int goal=numsSize-1;
        for(int i=numsSize-2;i>=0;i--){
                if(nums[i]+i >= goal){
                        goal=i;
                }
        }
        if(goal==0) return 1;
        else return 0;
    
}