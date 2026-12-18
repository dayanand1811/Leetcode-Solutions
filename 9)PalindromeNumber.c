bool isPalindrome(int x) {
    if(x<0){
        return false;
    }
    
    long p=0, t;
    t=x;
    while(x>0){
    p=(p*10)+ (x%10);
    x=x/10;
    }
    
    if(p==t){
        return true;
    }
    else{
        return false;
    }
}