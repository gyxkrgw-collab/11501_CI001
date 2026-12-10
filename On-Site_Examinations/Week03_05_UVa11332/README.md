# Code Review Report: UVa 11332 - Summing Digits

Use this template to document your problem-solving process and identify concrete improvements. Write clearly, use your own words, and focus on evidence from your code and tests. Complete the final re-review checklist before submitting the report.

## 1. Problem Information

- **Platform:** UVa
- **Problem ID:** 11332
- **Problem Title:** Summing Digits
- **Problem Link:** [https://onlinejudge.org/external/113/11332.pdf](https://onlinejudge.org/external/113/11332.pdf)
- **Language / Version:** C++17
- **Submission Result:** Accepted (course online judge)
- **Source Code (Initial/Fail):** [src/UVa11332.cpp](./src/UVa11332.cpp)
- **Source Code (Final/Accepted):** [src/UVa11332.cpp](./src/UVa11332.cpp)
- **Review Date:** 

## 2. Problem Statement in My Own Words

- **Input:** One positive integer `n` per line (up to 2,000,000,000). The input ends with `0`.
- **Output:** For each `n`, print the single-digit result `g(n)`.
- **Rules / constraints:** `f(n)` is the sum of the digits of `n`. Keep applying it until only one digit is left.
- **Core task:** Repeatedly add the digits of `n` until `n` is less than 10.

## 3. Thinking Logic and Solution Strategy

Explain how you thought about the problem and how you decided on your final approach.

### Initial Thoughts

- The direct idea is: add all the digits of `n`, and repeat while the result still has two or more digits.
- I need to stop the program when the input is `0`, and use a type that can hold numbers up to 2 × 10^9.

### Final Strategy

- Use `long long n` and stop when `n == 0`.
- While `n >= 10`, replace `n` with `n / 10 + n % 10` (all digits except the last, plus the last digit).
- This is not exactly “add all digits at once”, but each step keeps the same remainder when divided by 9 and makes the number smaller, so it reaches the same single-digit answer.
- Edge cases considered: `n` is already one digit (printed directly), and large values such as 2,000,000,000.

### Complexity Analysis

- **Time Complexity:** O(log n) steps per number in practice (each step removes about one digit).
- **Space Complexity:** O(1).
- Each number needs only a few steps, so the program easily runs within the time limit.

## 4. Pseudocode

```text
START
1. While n can be read:
2.     If n == 0: stop
3.     While n >= 10:
4.         n = n / 10 + n % 10
5.     print n
END
```

## 5. Fail Code vs Correct Code

Show the relevant code that failed first, then show the corrected version. If the first version was incomplete rather than rejected, explain what was missing.

### Fail Code

This problem was accepted on the first submission, so there is no failing version.

### Correct Code

```cpp
#include <iostream>
using namespace std;

int main()
{
    // Q1: What type of variable is used to store the input number?
    long long n;

    // Q2: Keep reading numbers until the input ends.
    while (cin >> n)
    {
        // Q3: What should the program do if the input number is 0?
        if (n == 0)
            break;

        // Q4: Continue processing while n has at least two digits.
        while (n >= 10)
        {
            // Q5: Reduce the number by adding the digits of n.
            // Hint:
            // n / 10 removes the last digit.
            // n % 10 gets the last digit.
            n = (n / 10) + (n % 10);
        }

        // Q6: Print the final one-digit result.
        cout << n << endl;
    }

    return 0;
}
```

**Why it works:**

- `n % 10` is the last digit and `n / 10` is the rest of the number, so `n / 10 + n % 10` is always smaller than `n` when `n >= 10`, and the loop ends.
- Each step keeps the value of `n mod 9`, so the final one-digit number is the same as repeatedly adding all digits.

## 6. Test Evidence

Record representative tests used to verify the solution.

| Test Category | Input Summary | Expected Result | Actual Result | Purpose |
|---|---|---|---|---|
| Normal case | `2 / 11 / 47 / 0` | `2 / 2 / 2` | `2 / 2 / 2` | Sample input from the problem |
| Boundary case | `9 / 0` | `9` | `9` | Already a single digit |
| Edge case | `2000000000 / 999999999 / 0` | `2 / 9` | `2 / 9` | Large input values |

Note any tests that initially failed and how the final solution resolved them.

## 7. Difference and Reflection

### Key Differences

This problem was accepted on the first submission, so there is no failing version to compare.

### Reflection

- **Root cause:** No error occurred. The most likely mistake in this problem: Forgetting to stop at `0`, using `int` for large inputs, or adding the digits only once instead of repeating until one digit remains.
- **Lesson learned:** `% 10` gets the last digit and `/ 10` removes it. These two operations are the basic tools for digit problems.
- **Next action:** For digit problems, I will use `% 10` and `/ 10` in a loop, and check when the loop should stop.

## 8. AI Usage Disclaimer

- AI tools, if used, were used only to support learning, such as clarifying concepts or reviewing explanations.
- I independently understood, verified, and completed the solution and reflection in this report.

### AI Usage Record

Record which AI tools, if any, were used for each problem and how they were used.

| Problem ID / Title | AI Tool Used | How It Was Used | Verification Performed Independently |
|---|---|---|---|
| UVa 11332 | Claude (Claude Code) | Ran my code on the sample and extra test cases; drafted Sections 2, 3, 4, 5 (Why it works), 6 and 7 from my accepted code | Pending: I will read the drafts and confirm they match how I solved the problem |

## 9. Final Re-review Checklist

Before submitting, confirm the following:

- [ ] The problem information, source-code links, and submission result are accurate.
- [ ] The problem statement and reflection are written in my own words.
- [ ] The strategy, pseudocode, and complexity analysis match the final code.
- [ ] The fail-code explanation identifies a reproducible failing case or clearly explains what was incomplete.
- [ ] The test table includes actual evidence for normal, boundary, and edge cases.
- [ ] The AI usage record is complete and accurate.
