bool isPalindrome(int x) {
    if(x < 0)
        return false;

    int copy = x;
    long long ans = 0;

    while(x != 0) {
        int ld = x % 10;
        ans = ans * 10 + ld;
        x = x / 10;
    }

    return ans == copy;
}



