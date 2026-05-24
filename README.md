# ✂️ Maximize The Cut Segments

## 📌 Problem Statement
Given a line segment of length `n`, the task is to cut the segment into the maximum possible pieces such that each cut length is either `x`, `y`, or `z`.

If it is not possible to cut the segment, return `0`.

---

## 🚀 Approach
This problem is solved using:

- 🔁 Recursion
- 🧠 Dynamic Programming (Memoization)

### ✅ Steps:
1. Try cutting the segment using lengths `x`, `y`, and `z`.
2. Recursively solve the remaining segment.
3. Store already computed results using DP to avoid repeated calculations.
4. Return the maximum possible cuts.

---

## ⏱️ Time Complexity
```cpp
O(n)
```

## 💾 Space Complexity
```cpp
O(n)
```

---

## 💻 C++ Solution

```cpp
class Solution {
  public:

    int Solve(int n,int x,int y,int z,vector<int> &dp)
    {
        if(n==0)
        {
            return 0;
        }

        if(n<0)
        {
            return INT_MIN;
        }

        if(dp[n]!=-1)
        {
            return dp[n];
        }

        int a = Solve(n-x,x,y,z,dp);
        if(a!=INT_MIN)
        {
            a = a + 1;
        }

        int b = Solve(n-y,x,y,z,dp);
        if(b!=INT_MIN)
        {
            b = b + 1;
        }

        int c = Solve(n-z,x,y,z,dp);
        if(c!=INT_MIN)
        {
            c = c + 1;
        }

        return dp[n] = max(a,max(b,c));
    }

    int maximizeTheCuts(int n, int x, int y, int z) {

        vector<int> dp(n+1,-1);

        int ans = Solve(n,x,y,z,dp);

        if(ans < 0)
        {
            return 0;
        }

        return ans;
    }
};
```

---

## 📚 Concepts Used
- 🔁 Recursion
- 🧠 Dynamic Programming
- 💾 Memoization
- ⚡ Optimization
- 🛠️ Edge Case Handling

---

## 🌐 Platform
GeeksforGeeks

---

⭐ If you found this project helpful, don't forget to give this repository a star! 🚀
