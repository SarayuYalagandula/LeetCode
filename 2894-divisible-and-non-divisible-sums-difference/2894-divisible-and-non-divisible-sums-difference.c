int differenceOfSums(int n, int m) {
    int d=0,nd=0,sum;
    int i=1;
    while(i<=n){
        if(i%m==0){
            d=d+i;
        }else{
            nd=nd+i;
        }
        i++;
    }
    return nd-d;
}