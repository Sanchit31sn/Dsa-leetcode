class Solution {
public:
    bool isPowerOfTwo(int n) {

        // Base condition
        if(n == 1) {
            return true;
        }

        // Invalid condition
        if(n <= 0 || n % 2 != 0) {
            return false;
        }

        // Recursive call
        return isPowerOfTwo(n / 2);
    }
};