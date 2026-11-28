# Code Review Report: UVa 11727 - Cost Cutting

Use this template to document your problem-solving process and identify concrete improvements. Write clearly, use your own words, and focus on evidence from your code and tests. Complete the final re-review checklist before submitting the report.

## 1. Problem Information

- **Platform:** UVa
- **Problem ID:** 11727
- **Problem Title:** Cost Cutting
- **Problem Link:** [https://onlinejudge.org/external/117/11727.pdf](https://onlinejudge.org/external/117/11727.pdf)
- **Language / Version:** C++17
- **Submission Result:** Wrong Answer (first version) → Accepted (final version)
- **Source Code (Initial/Fail):** [src/UVa11727_fail.cpp](./src/UVa11727_fail.cpp)
- **Source Code (Final/Accepted):** [src/UVa11727.cpp](./src/UVa11727.cpp)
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

int main() {
    // Q1: How many test cases are there?
    int t,i;

    // Q2: Read the number of test cases.
    cin >> t;

    // Q3: Repeat the following process t times.
    for (i=0;i<t;i++) {
        // Q4: Read the three salaries.
        int a, b, c;
        cin >> a >> b >> c;

        // Q5: Use comparisons to find the median salary.
        // The median is the value that is neither the largest nor the smallest.
        if ((a>b && b>c) || (c>b && b>a)) {
            cout << "Case " << i << ": " << b << endl;
        } else if ((b>a && a>c) || (c>a && a>b)) {
            cout << "Case " << i << ": " <<a << endl;
        } else {
            cout << "Case " << i << ": " <<c << endl;
        }
    }

    // Q6: What value should main() return when the program finishes successfully?
    return 0;
}
```

**Why it failed:**

- **Wrong case number:** the loop variable `i` starts at 0, and the program prints `"Case " << i`, so the output starts at `Case 0:`. The problem requires case numbers starting from 1.
- Failing input: the sample input. Expected `Case 1: 2000`, my program printed `Case 0: 2000`.

### Correct Code

```cpp
#include <iostream>
using namespace std;

int main() {
    // Q1: How many test cases are there?
    int t,i;

    // Q2: Read the number of test cases.
    cin >> t;

    // Q3: Repeat the following process t times.
    for (i=0;i<t;i++) {
        // Q4: Read the three salaries.
        int a, b, c;
        cin >> a >> b >> c;

        // Q5: Use comparisons to find the median salary.
        // The median is the value that is neither the largest nor the smallest.
        if ((a>b && b>c) || (c>b && b>a)) {
            cout << "Case " << i+1 << ": " << b << endl;
        } else if ((b>a && a>c) || (c>a && a>b)) {
            cout << "Case " << i+1 << ": " <<a << endl;
        } else {
            cout << "Case " << i+1 << ": " <<c << endl;
        }
    }

    // Q6: What value should main() return when the program finishes successfully?
    return 0;
}
```

**Why it works:**

- Printing `i+1` instead of `i` makes the case numbers start from 1, while the loop still runs exactly `t` times.
- The median logic was already correct: the median is the value that is larger than one salary and smaller than the other.

## 6. Test Evidence

Record representative tests used to verify the solution.

| Test Category | Input Summary | Expected Result | Actual Result | Purpose |
|---|---|---|---|---|
| Normal case | `3 / 1000 2000 3000 / 3000 2500 1500 / 1500 1200 1800` | `Case 1: 2000 / Case 2: 2500 / Case 3: 1500` | Fail: `Case 0: 2000 / Case 1: 2500 / Case 2: 1500`<br>Final: `Case 1: 2000 / Case 2: 2500 / Case 3: 1500` | Sample input from the problem |
| Boundary case | `1 / 1000 1001 1002` | `Case 1: 1001` | Fail: `Case 0: 1001`<br>Final: `Case 1: 1001` | Single test case, consecutive salaries |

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
| UVa 11727 | Claude (Claude Code) | Ran my in-class code on the sample and extra test cases, diagnosed why it fails, and drafted the Fail Code explanation and test table | (to be filled in: how I checked the diagnosis myself) |

## 9. Final Re-review Checklist

Before submitting, confirm the following:

- [ ] The problem information, source-code links, and submission result are accurate.
- [ ] The problem statement and reflection are written in my own words.
- [ ] The strategy, pseudocode, and complexity analysis match the final code.
- [ ] The fail-code explanation identifies a reproducible failing case or clearly explains what was incomplete.
- [ ] The test table includes actual evidence for normal, boundary, and edge cases.
- [ ] The AI usage record is complete and accurate.
