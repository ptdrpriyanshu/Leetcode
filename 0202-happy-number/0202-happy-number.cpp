class Solution {
public:
    int happy(int n)
    {
        int newnumber = 0;

        while(n > 0)
        {
            int digit = n % 10;
            newnumber += digit * digit;
            n /= 10;
        }

        return newnumber;
    }

    bool isHappy(int n) {

        int slow = n;
        int fast = happy(n);

        while(slow != fast)
        {
            slow = happy(slow);
            fast = happy(happy(fast));
        }

        return slow == 1;
    }
};