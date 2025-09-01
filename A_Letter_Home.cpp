/**
 * question
 * You are given an array of distinct integers x1,x2,…,xn
 and an integer s
.

Initially, you are at position pos=s
 on the X
 axis. In one step, you can perform exactly one of the following two actions:

Move from position pos
 to position pos+1
.
Move from position pos
 to position pos−1
.
A sequence of steps will be considered successful if, during the entire journey, you visit each position xi
 on the X
 axis at least once. Note that the initial position pos=s
 is also considered visited.

Your task is to determine the minimum number of steps in any successful sequence of steps.

Input
Each test consists of multiple test cases. The first line contains a single integer t
 (1≤t≤1000
) — the number of test cases. The description of the test cases follows.

The first line of each test case contains two integers n
 and s
 (1≤n≤10
, 1≤s≤100
) — the number of positions to visit and the starting position.

The second line of each test case contains n
 integers x1,x2,…,xn
 (1≤xi≤100
). It is guaranteed that for all 1≤i<n
, it holds that xi<xi+1
.

Output
For each test case, output the minimum number of steps in any successful sequence of steps.

Example
InputCopy
12
1 1
1
1 2
1
1 1
2
2 1
2 3
2 2
1 3
2 3
1 2
3 1
1 2 3
3 2
1 3 4
3 3
1 2 3
4 3
1 2 3 10
5 5
1 2 3 6 7
6 6
1 2 3 9 10 11
OutputCopy
0
1
1
2
3
2
2
4
2
11
8
15
Note
In the first test case, no steps need to be taken, so the only visited position will be 1
.

In the second test case, the following path can be taken: 2→1
. The number of steps is 1
.

In the third test case, the following path can be taken: 1→2
. The number of steps is 1
.

In the fifth test case, the following path can be taken: 2→1→2→3
. The number of steps is 3
.
*/

/**
 * logic
 * 
 * lets take last example 
 * 6 6
 * 1 2 3 9 10
 * 
 * 6-1 = 5;
 * 11-6 = 5;
 * ans = 5+5 + min(5,5)  // all are positives and greater than 0
 * 
 * 
 * 4 3
 * 1 2 3 10
 * 3-1 = 2
 * 10-3 = 7
 * ans = 2+7+min(2,7); // all are positives and greater than 0
 * 
 * 2 1
 * 2 3
 * 1-2 = -1
 * 3-1 = 2
 * though one is -ve and one is +ve then we take max(2,-1);
*/


#include <bits/stdc++.h>
using namespace std;

int main()
{

    int t; // first line input
    int n; // second
    int s; // second

    cin >> t;

    int low = 0;

    int starting_pos = s;
    int count = 0;

    while (t--)
    {
        cin >> n >> s;
        vector<int> nums(n);

        for (int i = 0; i < nums.size(); i++) cin >> nums[i];

        int original_size = nums.size() - 1;
        int temp_size = original_size;

        if (s == nums[temp_size])
        {
            while (temp_size > 0)
            {
                count += nums[temp_size] - nums[temp_size - 1];
                temp_size--;
            }
            cout << count;
        }
        else if (s == nums[0])
        {
            int i = 0;
            while (i < temp_size)
            {
                count += nums[i + 1] - nums[i];
                i++;
            }
            cout << count;
        }

        else
        {
            int fit_num = nums[0];
            int last_num = nums[nums.size() - 1];

            int count_left = 0;
            int count_right = 0;

            count_left = s - nums[0];
            count_right = last_num - s;


            int ans = 0;

            if(count_left>=0 && count_right>=0)
                ans = count_left + count_right + min(count_left, count_right);
            else ans = max(count_left,count_right);
            cout <<  ans;
        }
        cout << endl;
        count = 0;
    }

    return 0;
}