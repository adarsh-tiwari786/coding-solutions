bool checkPerfectNumber(int num) {
    int i,sum=0,n=num;
    for(i=1;i<=n/2;i++){
        if(n%i==0){
            sum=sum+i;

        }
    }
    if(sum == num){
        return true;
    }
    return false;
}