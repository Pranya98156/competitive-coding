class Solution {
public:
    bool isPrime(int n) {
        if(n <= 1) return false;

        for(int i = 2; i <= n / i; i++) {
            if(n % i == 0)
                return false;
        }
        return true;
    }

    int primePalindrome(int n) {

        if(n <= 11) {
            int a[] = {2, 3, 5, 7, 11};

            for(int i = 0; i < 5; i++) {
                if(a[i] >= n)
                    return a[i];
            }
        }

        for(int i = 1; i <= 100000; i++) {

            int temp = i;
            int rev = i / 10;

            while(rev > 0) {
                temp = temp * 10 + rev % 10;
                rev = rev / 10;
            }

            if(temp >= n && isPrime(temp))
                return temp;
        }

        return -1;
    }
};