# Code Review Report: UVa 11172 - Relational Operators

Use this template to document your problem-solving process and identify concrete improvements. Write clearly, use your own words, and focus on evidence from your code and tests. Complete the final re-review checklist before submitting the report.

## 1. Problem Information

- **Platform:** UVa
- **Problem ID:** 11172
- **Problem Title:** Relational Operators
- **Problem Link:** [https://onlinejudge.org/external/111/11172.pdf](https://onlinejudge.org/external/111/11172.pdf)
- **Language / Version:** C++17
- **Submission Result:** Accepted
- **Source Code (Initial/Fail):** [src/UVa11172.cpp](./src/UVa11172.cpp)
- **Source Code (Final/Accepted):** [src/UVa11172.cpp](./src/UVa11172.cpp)
- **Source Code (Rewritten after class):** [src/UVa11172_rewrite.cpp](./src/UVa11172_rewrite.cpp)
- **Review Date:** 

## 2. Problem Statement in My Own Words

- **Input:** The first number tells how many test cases there are. After that, each test case has two numbers.
- **Output:** For each test case, print the symbol that shows how the two numbers compare: `>`, `<`, or `=`.
- **Rules / constraints:** The program must read exactly as many pairs as the first number says.
- **Core task:** Compare the size of the two numbers and print the matching comparison symbol.

## 3. Thinking Logic and Solution Strategy

Explain how you thought about the problem and how you decided on your final approach.

### Initial Thoughts

- First, read `t`, then repeat the comparison exactly `t` times.
- The main risk is the loop boundary: running the loop one time too many or one time too few.

### Final Strategy

- I used a `for` loop that starts at `i = 0` and runs while `i < t`, so it runs exactly `t` times (i = 0, 1, ..., t-1).
- If the loop started at `i = 1`, the condition would need to be `i <= t` to still run `t` times.
- In each iteration, read `a` and `b`, and use `if / else if / else` to print `>`, `<`, or `=`. The last `else` covers the equal case, so every pair prints exactly one symbol.
- Edge cases considered: equal numbers, negative numbers, and large values.

### Complexity Analysis

- **Time Complexity:** O(t), one comparison per test case.
- **Space Complexity:** O(1), only a few variables are stored.
- Each test case needs only one comparison, so the program easily runs within the time limit.

## 4. Pseudocode

```text
START
1. Read t
2. For i from 0 while i < t:
3.     Read a and b
4.     If a > b: print ">"
5.     Else if a < b: print "<"
6.     Else: print "="          // a == b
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

int main() {
    // Q1: What variables are needed for this task?
    int i,a,b,t;

    // Q2: How many test cases are there?
    cin >> t;

    // Q3: Use a loop that runs exactly t times.
    for (i=0;i<t;i++) {
        // Q4: Read the two integer values to compare.
        cin >> a >> b;

        // Q5: Use comparison to decide the relationship between a and b.
        // Complete the if/else structure below.
        if (a>b) {
            cout << ">"<<endl;
        }
        else if(a<b){
            cout<<"<"<<endl;
        }
        else{
            cout << "="<<endl;
        }
    }

    // Q8: What should main() return when the program finishes successfully?
    return 0;
}
```

**Why it works:**

- The `for` loop starts at `i = 0` and runs while `i < t`, so exactly `t` pairs are read.
- `if / else if / else` covers all three possible relations, and the final `else` handles `a == b`, so every pair prints exactly one symbol.

### Rewritten Version (after class)

After class, I rewrote the solution using `while (a--)` instead of a `for` loop. This version was not submitted in class; it is kept here to compare the two ways of repeating a loop `t` times.

```cpp
#include <bits/stdc++.h>
using namespace std;
int main(){
    int a;
    cin>>a;
    while(a--){
        int b,c;
        cin>>b>>c;
        if(b>c)cout<<">"<<endl;
        else if(c>b)cout<<"<"<<endl;
        else cout<<"="<<endl;
    }
}
```

- `while (a--)` checks the current value of `a` and then decreases it, so the loop runs exactly `a` times.
- It produces the same output as the in-class version on all tests in Section 6.

## 6. Test Evidence

Record representative tests used to verify the solution.

| Test Category | Input Summary | Expected Result | Actual Result | Purpose |
|---|---|---|---|---|
| Normal case | `2 / 10 20 / 20 10` | `< / >` | `< / >` | Both strict comparisons |
| Boundary case | `1 / 10 10` | `=` | `=` | Equal values |
| Edge case | `1 / -1000000000 1000000000` | `<` | `<` | Negative and large values |

Note any tests that initially failed and how the final solution resolved them.

## 7. Difference and Reflection

### Key Differences

This problem was accepted on the first submission, so there is no failing version to compare.

### Reflection

- **Root cause:** No error occurred. The most likely mistake in this problem is a wrong loop boundary.
- **Lesson learned:**
  - When the loop starts at `i = 0`, the condition is `i < t`; when it starts at `i = 1`, the condition must be `i <= t`. Both run exactly `t` times.
  - Another way to run `t` times is `while (t--)`: the value of `t` is checked first and then decreased, so the loop stops after `t` runs. `while (--t)` decreases `t` first, so it runs one time fewer.
- **Next action:** When I write a loop that must run a fixed number of times, I will check the start value and the condition together to make sure the count is correct.

## 8. AI Usage Disclaimer

- AI tools, if used, were used only to support learning, such as clarifying concepts or reviewing explanations.
- I independently understood, verified, and completed the solution and reflection in this report.

### AI Usage Record

Record which AI tools, if any, were used for each problem and how they were used.

| Problem ID / Title | AI Tool Used | How It Was Used | Verification Performed Independently |
|---|---|---|---|
| UVa 11172 | Claude (Claude Code) | Ran my code on the sample and extra test cases and drafted the test table | (to be filled in: how I checked the results myself) |

## 9. Final Re-review Checklist

Before submitting, confirm the following:

- [ ] The problem information, source-code links, and submission result are accurate.
- [ ] The problem statement and reflection are written in my own words.
- [ ] The strategy, pseudocode, and complexity analysis match the final code.
- [ ] The fail-code explanation identifies a reproducible failing case or clearly explains what was incomplete.
- [ ] The test table includes actual evidence for normal, boundary, and edge cases.
- [ ] The AI usage record is complete and accurate.
