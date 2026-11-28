# Code Review Report: UVa 494 - Kindergarten Counting Game

Use this template to document your problem-solving process and identify concrete improvements. Write clearly, use your own words, and focus on evidence from your code and tests. Complete the final re-review checklist before submitting the report.

## 1. Problem Information

- **Platform:** UVa
- **Problem ID:** 494
- **Problem Title:** Kindergarten Counting Game
- **Problem Link:** [https://onlinejudge.org/external/4/494.pdf](https://onlinejudge.org/external/4/494.pdf)
- **Language / Version:** C++17
- **Submission Result:** Wrong Answer (in class) — fix in progress
- **Source Code (Initial/Fail):** [src/UVa494_fail.cpp](./src/UVa494_fail.cpp)
- **Source Code (Final/Accepted):** [src/UVa494.cpp](./src/UVa494.cpp)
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
#include <bits/stdc++.h>
using namespace std;
int main(){
    string line;
    while(getline(cin,line)){
        int count=0;
        bool a=false;
        for(int i=0;i<line.size();i++){
            if(line[i]==' '&& ((line[i+1]>64 && line[i+1]<91)||(line[i+1]>96 && line[i+1]<123)))
                count++;
        }
      if((line[0]>64 && line[0]<91)||(line[0]>96 && line[0]<123))
        cout<<count+1<<endl;
      else
        cout<<count<<endl;
    }
}
```

**Why it failed:**

- **Wrong definition of a word:** the program only counts a new word when a letter follows a space. The problem defines a word as a consecutive sequence of letters, so any non-letter character (comma, apostrophe, digit, ...) is a separator.
- Failing inputs: `Hello,world` (expected `2`, my program printed `1`) and `it's` (expected `2`, printed `1`).
- The sample input only uses spaces between words, so the bug was not visible with the sample.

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
| Normal case | `Meep Meep! / I tot I taw a putty tat.` | `2 / 7` | Fail: `2 / 7` | Sample input from the problem |
| Edge case | `Hello,world` | `2` | Fail: `1` | Words separated by a comma, not a space |
| Edge case | `it's` | `2` | Fail: `1` | An apostrophe splits a word |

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
| UVa 494 | Claude (Claude Code) | Ran my in-class code on the sample and extra test cases, diagnosed why it fails, and drafted the Fail Code explanation and test table | (to be filled in: how I checked the diagnosis myself) |

## 9. Final Re-review Checklist

Before submitting, confirm the following:

- [ ] The problem information, source-code links, and submission result are accurate.
- [ ] The problem statement and reflection are written in my own words.
- [ ] The strategy, pseudocode, and complexity analysis match the final code.
- [ ] The fail-code explanation identifies a reproducible failing case or clearly explains what was incomplete.
- [ ] The test table includes actual evidence for normal, boundary, and edge cases.
- [ ] The AI usage record is complete and accurate.
