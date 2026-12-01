
class Solution {
public:
    bool isPalindrome(int x) {

        // Step 1: Negative numbers are not palindrome
        if (x < 0) {
            return false;
        }

        // Step 2: Store original number
        int original = x;

        // Step 3: Create variable for reversed number
        long long reverse = 0;

        // Step 4: Reverse the number
        while (x > 0) {

            // Extract last digit
            int digit = x % 10;

            // Add digit to reversed number
            reverse = reverse * 10 + digit;

            // Remove last digit
            x = x / 10;
        }

        // Step 5: Compare original and reversed number
        return original == reverse;
    }
};
