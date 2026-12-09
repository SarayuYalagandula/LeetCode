/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* findWordsContaining(char** words, int wordsSize, char x, int* returnSize) {
    int *res=malloc(wordsSize*sizeof(int));
    int size=0;
    for(int i=0;i<wordsSize;i++){
        char *t=words[i];
        for(int j=0;t[j];j++){
            if(x==t[j]){
                res[size++]=i;
                break;
            }
        }
    }
    *returnSize=size;
    return res;
}