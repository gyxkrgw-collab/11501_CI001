# Code Review Report: UVa 10282 - BabelFish

Use this template to document your problem-solving process and identify concrete improvements. Write clearly, use your own words, and focus on evidence from your code and tests. Complete the final re-review checklist before submitting the report.

## 1. Problem Information

- **Platform:** UVa
- **Problem ID:** 10282
- **Problem Title:** BabelFish
- **Problem Link:** [https://onlinejudge.org/external/102/10282.pdf](https://onlinejudge.org/external/102/10282.pdf)
- **Language / Version:** C++17
- **Submission Result:** Incomplete — a placeholder program was submitted in class for attendance; the correct solution is in progress
- **Source Code (Initial/Fail):** [src/UVa10282_fail.cpp](./src/UVa10282_fail.cpp)
- **Source Code (Final/Accepted):** [src/UVa10282.cpp](./src/UVa10282.cpp)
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
int main(){cout<<"C++";};
```

**Why it failed:**

- This version is not an attempt at the problem. It was submitted in class as a placeholder for attendance because I could not solve the problem during the exam.
- It does not read any input and always prints `C++`, so it fails on every test case, including the sample input (expected output: `cat`, `eh`, `loops`).
- What was missing:
  - Reading the dictionary entries (`English word` + `foreign word` per line) until a blank line.
  - Storing each foreign word → English word pair in a lookup structure (for example, `map<string, string>`).
  - Reading the remaining foreign words until end of input and printing the matching English word, or `eh` if the word is not in the dictionary.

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
| Normal case | `dog ogday / cat atcay / pig igpay / froot ootfray / loops oopslay /  / atcay / ittenkay / oopslay` | `cat / eh / loops` | Fail: `C++` | Sample input from the problem |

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
| UVa 10282 | Claude (Claude Code) | Ran my in-class code on the sample and extra test cases, diagnosed why it fails, and drafted the Fail Code explanation and test table | (to be filled in: how I checked the diagnosis myself) |

## 9. Final Re-review Checklist

Before submitting, confirm the following:

- [ ] The problem information, source-code links, and submission result are accurate.
- [ ] The problem statement and reflection are written in my own words.
- [ ] The strategy, pseudocode, and complexity analysis match the final code.
- [ ] The fail-code explanation identifies a reproducible failing case or clearly explains what was incomplete.
- [ ] The test table includes actual evidence for normal, boundary, and edge cases.
- [ ] The AI usage record is complete and accurate.
