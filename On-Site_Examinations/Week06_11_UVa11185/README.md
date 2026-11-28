# Code Review Report: UVa 11185 - Ternary

Use this template to document your problem-solving process and identify concrete improvements. Write clearly, use your own words, and focus on evidence from your code and tests. Complete the final re-review checklist before submitting the report.

## 1. Problem Information

- **Platform:** UVa
- **Problem ID:** 11185
- **Problem Title:** Ternary
- **Problem Link:** [https://onlinejudge.org/external/111/11185.pdf](https://onlinejudge.org/external/111/11185.pdf)
- **Language / Version:** C++17
- **Submission Result:** Wrong Answer (in class) — fix in progress
- **Source Code (Initial/Fail):** [src/UVa11185_fail.cpp](./src/UVa11185_fail.cpp)
- **Source Code (Final/Accepted):** [src/UVa11185.cpp](./src/UVa11185.cpp)
- **Review Date:** 

## 2. Problem Statement in My Own Words

Describe the problem in your own language. Do not copy the original statement.

- What is the input?
- What is the expected output?
- What are the main rules or constraints?
- What is the core task you must solve?

## 3. Thinking Logic and Solution Strategy

Explain how you thought about the problem and how you decided on your final approach.

### Initial Thoughts

- What was your first idea?
- What difficulty, risk, or ambiguity did you notice at the beginning?
- Why was the initial idea insufficient or inefficient?

### Final Strategy

- What method did you finally use?
- Why does this method work?
- What edge cases did you consider?

### Complexity Analysis

- **Time Complexity:** 
- **Space Complexity:** 
- Explain why these bounds satisfy the problem constraints.

## 4. Pseudocode

Write the main steps of your solution before showing the actual code. Include important conditions and loop boundaries.

```text
START
1. 
2. 
3. 
4. 
END
```

## 5. Fail Code vs Correct Code

Show the relevant code that failed first, then show the corrected version. If the first version was incomplete rather than rejected, explain what was missing.

### Fail Code

```cpp
#include <iostream>
using namespace std;
int main(){
    long long n;
    int z=100;
    while(cin>>n && n>=-1 && z!=1 && n<1000000001){
        long long i,a,b=n/3,all=0;
        long long j=1;
        for(i=0;i<=b;i++){
            a = n % 3;
            n /= 3;
            all += a * j;
            j *= 10;
            }
            cout<<all<<endl;
            z-=1;
        }
    return 0;
}
```

**Why it failed:**

- **Negative input not stopping:** the loop condition `n >= -1` lets `-1` through, so the program prints `-1` before the input ends. The problem says the input ends with a negative number, so the condition should be `n >= 0`.
- **Only 99 test cases:** the counter `z` starts at 100 and the loop stops when `z == 1`, so at most 99 numbers are processed. The problem has no such limit.
- **Too many loop iterations:** the `for` loop runs `n/3 + 1` times although only about log3(n) iterations are needed. For n = 10^9 this takes almost a second, which can exceed the time limit with many test cases.

### Correct Code

```cpp
#include <bits/stdc++.h>

using namespace std;

// Paste the corrected or accepted version here.

int main() {
    return 0;
}
```

**Why it works:**

- Explain the invariant, key condition, or reasoning that establishes correctness.
- Explain how the correction handles the previously failing scenario.

## 6. Test Evidence

Record representative tests used to verify the solution.

| Test Category | Input Summary | Expected Result | Actual Result | Purpose |
|---|---|---|---|---|
| Normal case | `32 / 121 / 0 / -1` | `1012 / 11111 / 0` | Fail: `1012 / 11111 / 0 / -1` | Sample-style input, ends with a negative number |
| Edge case | `-5` | (no output) | Fail: (no output) | A negative number must stop the program |
| Stress case (if applicable) | 121 lines of input | (120 lines of 12) | Fail: 99 lines printed | More than 99 test cases |

Note any tests that initially failed and how the final solution resolved them.

## 7. Difference and Reflection

### Key Differences

| Item | Fail Code | Correct Code |
|---|---|---|
| Logic |  |  |
| Edge Cases |  |  |
| Output Handling |  |  |
| Complexity |  |  |
| Code Quality |  |  |

### Reflection

- **Root cause:** What specific assumption, knowledge gap, or coding habit caused the issue?
- **Lesson learned:** What did debugging or reviewing this problem teach you?
- **Next action:** What concrete step will you take when solving a similar problem again?

## 8. AI Usage Disclaimer

- AI tools, if used, were used only to support learning, such as clarifying concepts or reviewing explanations.
- I independently understood, verified, and completed the solution and reflection in this report.

### AI Usage Record

Record which AI tools, if any, were used for each problem and how they were used.

| Problem ID / Title | AI Tool Used | How It Was Used | Verification Performed Independently |
|---|---|---|---|
| UVa 11185 | Claude (Claude Code) | Ran my in-class code on the sample and extra test cases, diagnosed why it fails, and drafted the Fail Code explanation and test table | (to be filled in: how I checked the diagnosis myself) |

## 9. Final Re-review Checklist

Before submitting, confirm the following:

- [ ] The problem information, source-code links, and submission result are accurate.
- [ ] The problem statement and reflection are written in my own words.
- [ ] The strategy, pseudocode, and complexity analysis match the final code.
- [ ] The fail-code explanation identifies a reproducible failing case or clearly explains what was incomplete.
- [ ] The test table includes actual evidence for normal, boundary, and edge cases.
- [ ] The AI usage record is complete and accurate.
