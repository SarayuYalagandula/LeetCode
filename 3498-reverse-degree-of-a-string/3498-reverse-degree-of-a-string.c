int reverseDegree(char* s) {
    int sum=0;
    for(int i=0;s[i];i++){
        int rev='z'-s[i]+1;
        sum=sum+(rev*(i+1));
    }
    return sum;
}