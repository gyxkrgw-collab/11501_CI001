# Code Review Report: UVa 11677 - Alarm Clock

Use this template to document your problem-solving process and identify concrete improvements. Write clearly, use your own words, and focus on evidence from your code and tests. Complete the final re-review checklist before submitting the report.

## 1. Problem Information

- **Platform:** UVa
- **Problem ID:** 11677
- **Problem Title:** Alarm Clock
- **Problem Link:** [https://onlinejudge.org/external/116/11677.pdf](https://onlinejudge.org/external/116/11677.pdf)
- **Language / Version:** C++17
- **Submission Result:** Wrong Answer (in class) — fix in progress
- **Source Code (Initial/Fail):** [src/UVa11677_fail.cpp](./src/UVa11677_fail.cpp)
- **Source Code (Final/Accepted):** [src/UVa11677.cpp](./src/UVa11677.cpp)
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
  int h,m,H,M;
  while(cin>>h>>m>>H>>M){ //輸入
    //如果不再範圍內或是全都是0就停
    if((H==0&&M==0&&h==0&&m==0)||(0>h||h>23)||(0>H||H>23)||(0>m||m>59)||(0>M||M>59))
        break;
    //計算總睡眠時間然後直接輸出
    if(H>h)
    	cout<<(H-h)*60+(M-m)<<endl;
    else if(H<h)
    	cout<<(24-h+H)*60+(M-m)<<endl;
    else if(H==h)
    	cout<<24*60+(M-m)<<endl;
  }
  return 0;
}
```

**Why it failed:**

- **Wrong branch for the same hour:** when `H == h`, the program always prints `24*60 + (M-m)`, i.e. it assumes the alarm rings almost a full day later.
- That is only correct when the wake-up minute is earlier (`M < m`). When `M > m`, the alarm rings within the same hour. Failing input: `10 0 10 30` (expected `30`, my program printed `1470`).
- The sample input does not contain this case, so the bug was not visible with the sample.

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
| Normal case | `1 5 3 5 / 23 59 0 34 / 21 33 21 10 / 0 0 0 0` | `120 / 35 / 1417` | Fail: `120 / 35 / 1417` | Sample input from the problem |
| Edge case | `10 0 10 30 / 0 0 0 0` | `30` | Fail: `1470` | Same hour, wake-up minute is later |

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
| UVa 11677 | Claude (Claude Code) | Ran my in-class code on the sample and extra test cases, diagnosed why it fails, and drafted the Fail Code explanation and test table | (to be filled in: how I checked the diagnosis myself) |

## 9. Final Re-review Checklist

Before submitting, confirm the following:

- [ ] The problem information, source-code links, and submission result are accurate.
- [ ] The problem statement and reflection are written in my own words.
- [ ] The strategy, pseudocode, and complexity analysis match the final code.
- [ ] The fail-code explanation identifies a reproducible failing case or clearly explains what was incomplete.
- [ ] The test table includes actual evidence for normal, boundary, and edge cases.
- [ ] The AI usage record is complete and accurate.
