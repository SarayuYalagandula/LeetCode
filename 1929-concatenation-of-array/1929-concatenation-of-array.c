/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* getConcatenation(int* nums, int numsSize, int* returnSize) {
    int *res=malloc(numsSize*8);
    for(int i=0;i<numsSize;i++){
        res[i]=nums[i];
        res[numsSize+i]=nums[i];
    }
    *returnSize=numsSize+numsSize;
    return res;
}