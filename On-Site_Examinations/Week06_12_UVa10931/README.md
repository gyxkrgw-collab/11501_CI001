# Code Review Report: UVa 10931 - Parity

Use this template to document your problem-solving process and identify concrete improvements. Write clearly, use your own words, and focus on evidence from your code and tests. Complete the final re-review checklist before submitting the report.

## 1. Problem Information

- **Platform:** UVa
- **Problem ID:** 10931
- **Problem Title:** Parity
- **Problem Link:** [https://onlinejudge.org/external/109/10931.pdf](https://onlinejudge.org/external/109/10931.pdf)
- **Language / Version:** C++17
- **Submission Result:** Wrong Answer (in class) — fix in progress
- **Source Code (Initial/Fail):** [src/UVa10931_fail.cpp](./src/UVa10931_fail.cpp)
- **Source Code (Final/Accepted):** [src/UVa10931.cpp](./src/UVa10931.cpp)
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
    int n;
    while(cin>>n && n!=0 && 1<=n<=2147483647){
        int i,a,b=n/2,all=0,c=n,d=0;
        int j=1;
        for(i=0;i<=b;i++){
            a = n % 2;
            n /= 2;
            all += a * j;
            j *= 10;
            if(a==1)
                d+=1;
            }
            cout<<"The parity of "<<all<<" is "<<d<<" (mod 2)."<<endl;
        }
    return 0;
}
```

**Why it failed:**

- **Overflow:** the binary representation is stored as a decimal number in an `int` (`all += a * j; j *= 10;`). The binary form of 1024 has 11 digits, so `all` becomes 10,000,000,000, which is larger than the `int` limit (about 2.1 × 10^9). Failing input: `1024` (expected `10000000000`, my program printed `1410065408`).
- Even `long long` would not work, because inputs up to 2^31 need 31 binary digits. The binary digits should be stored in a `string`.
- The `for` loop also runs `n/2 + 1` times instead of only until `n` becomes 0, which is very slow for large inputs.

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
| Normal case | `1 / 2 / 10 / 21 / 0` | `The parity of 1 is 1 (mod 2). / The parity of 10 is 1 (mod 2). / The parity of 1010 is 2 (mod 2). / The parity of 10101 is 3 (mod 2).` | Fail: `The parity of 1 is 1 (mod 2). / The parity of 10 is 1 (mod 2). / The parity of 1010 is 2 (mod 2). / The parity of 10101 is 3 (mod 2).` | Sample input from the problem |
| Edge case | `1024 / 0` | `The parity of 10000000000 is 1 (mod 2).` | Fail: `The parity of 1410065408 is 1 (mod 2).` | Binary representation longer than 10 digits |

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
| UVa 10931 | Claude (Claude Code) | Ran my in-class code on the sample and extra test cases, diagnosed why it fails, and drafted the Fail Code explanation and test table | (to be filled in: how I checked the diagnosis myself) |

## 9. Final Re-review Checklist

Before submitting, confirm the following:

- [ ] The problem information, source-code links, and submission result are accurate.
- [ ] The problem statement and reflection are written in my own words.
- [ ] The strategy, pseudocode, and complexity analysis match the final code.
- [ ] The fail-code explanation identifies a reproducible failing case or clearly explains what was incomplete.
- [ ] The test table includes actual evidence for normal, boundary, and edge cases.
- [ ] The AI usage record is complete and accurate.
