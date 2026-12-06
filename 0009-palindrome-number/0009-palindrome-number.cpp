#include<bits/stdc++.h>
using namespace std;
class Solution{
    public:
    int last_digit;
    int n; 
    bool isPalindrome(int n){
        if (n < 0 || (n % 10 == 0 && n != 0)){
            return false;
        }
        int original_number=n;
        long long reversed_number=0;

        while(n>0){
            last_digit=n%10;
            reversed_number = reversed_number*10 + last_digit;
            n/=10;
        }
        return reversed_number == original_number;
    }
};