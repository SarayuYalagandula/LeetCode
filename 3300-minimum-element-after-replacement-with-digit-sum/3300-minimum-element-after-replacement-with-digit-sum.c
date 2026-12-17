int minElement(int* nums, int numsSize) {
    int i,sum=0,res;
    for(i=0;i<numsSize;i++){
        while(nums[i]>0){
            res=nums[i]%10;
            sum=sum+res;
            nums[i]/=10;
        }     
        nums[i]=sum;
        sum=0;
    }
    int min=nums[0];
    for(i=1;i<numsSize;i++)
    {
        if(nums[i]<min)
        {
            min=nums[i];
        }
    }
    return min;
}