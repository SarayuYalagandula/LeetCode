/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* concatWithReverse(int* nums, int numsSize, int* returnSize) {
    int* ans=malloc((numsSize*2)*sizeof(int));

    for(int i=0;i<numsSize;i++){
        ans[i]=nums[i];
        ans[numsSize+i]=nums[numsSize-1-i];
    }
    *returnSize=numsSize*2;
    return ans;
}