int numJewelsInStones(char* jewels, char* stones) {
    int s=strlen(stones),jw=strlen(jewels),count=0;
    for(int i;i<jw;i++){
        for(int j=0;j<s;j++){
            if(jewels[i]==stones[j]){
                count++;
            }
        }
    }
    return count;
}