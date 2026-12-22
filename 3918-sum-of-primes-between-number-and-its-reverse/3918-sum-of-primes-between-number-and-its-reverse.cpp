class Solution {
public:
    bool isPrime(int num) {
        if (num < 2) return false;

        for (int i = 2; i * i <= num; i++) {
            if (num % i == 0) {
                return false;
            }
        }

        return true;
    }

    int sumOfPrimesInRange(int n) {
        
        int rev = 0;
        int temp = n;

        while (temp > 0) {
            int digit = temp % 10;
            rev = rev * 10 + digit;
            temp /= 10;
        }

        int low = min(n, rev);
        int high = max(n, rev);

        int ans = 0;

        for (int i = low; i <= high; i++) {
            if (isPrime(i)) {
                ans += i;
            }
        }

        return ans;
    }
};