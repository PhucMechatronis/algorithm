
bool isPalindrome(int x) {
    if(x<0) return false;
    if(x==0) return true;
    int count=0;
    char array_problem[100]={0};
    while(x>0)
    {
        array_problem[count]=x % 10;
        x=x/10;
        count++;
    }
    for (int i = 0; i < count / 2; i++) {
        if (array_problem[i] != array_problem[count - 1 - i]) {
            return false;
        }
    }
    return true;
}