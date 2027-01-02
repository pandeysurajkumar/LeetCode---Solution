class Solution {
public:
    int secondHighest(string s) {
        int firstLargest = -1;
        int secondLargest = -1;
        for(int i=0;i<s.size();i++)
        {
            if(isdigit(s[i]))
            {
                int num = s[i] - '0';
                if(num > firstLargest && num > secondLargest)
                {
                    secondLargest = firstLargest;
                    firstLargest = num;
                }
                else if(num>secondLargest && num < firstLargest)
                {
                    secondLargest =num;
                }
            }
        }
        return secondLargest;
    }
};