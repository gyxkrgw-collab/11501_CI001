# Code Review Report: UVa 458 - The Decoder

Use this template to document your problem-solving process and identify concrete improvements. Write clearly, use your own words, and focus on evidence from your code and tests. Complete the final re-review checklist before submitting the report.

## 1. Problem Information

- **Platform:** UVa
- **Problem ID:** 458
- **Problem Title:** The Decoder
- **Problem Link:** [https://onlinejudge.org/external/4/458.pdf](https://onlinejudge.org/external/4/458.pdf)
- **Language / Version:** C++17
- **Submission Result:** Wrong Answer (in class) → fixed version written; not yet verified on the course online judge
- **Source Code (Initial/Fail):** [src/UVa458_fail.cpp](./src/UVa458_fail.cpp)
- **Source Code (Final/Accepted):** [src/UVa458.cpp](./src/UVa458.cpp)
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
    while(getline(cin, line)){
        for(char &c : line) c=c-7;
        cout<<line<<'\n';
    }
}
```

**Why it failed:**

- The decoding rule (subtract 7 from every character) is correct: the sample line is decoded correctly.
- **Suspected cause (not yet confirmed on the judge):** if the judge's input uses Windows line endings, `getline` keeps the `\r` at the end of each line. The program also subtracts 7 from `\r`, which prints an invisible control character (ASCII 6) at the end of every line, so the output no longer matches.

### Correct Code

```cpp
#include <bits/stdc++.h>
using namespace std;
int main(){
    string line;
    while(getline(cin, line)){
        if(!line.empty() && line.back()=='\r') line.pop_back();
        for(char &c : line) c=c-7;
        cout<<line<<'\n';
    }
}
```

**Why it works:**

- If a line ends with the Windows line-ending character `\r`, it is removed with `pop_back()` before decoding, so it is never shifted into an invisible control character.
- Every other character is still decoded by subtracting 7, which was already correct in the first version.

## 6. Test Evidence

Record representative tests used to verify the solution.

| Test Category | Input Summary | Expected Result | Actual Result | Purpose |
|---|---|---|---|---|
| Normal case | `1PIT'pz'h'{yhklthyr'vm'{ol'Pu{lyuh{pvuhs'I\|zpulzz'Thjopulz'Jvywvyh{pvu5` | `*IBM is a trademark of the International Business Machines Corporation.` | Fail: `*IBM is a trademark of the International Business Machines Corporation.`<br>Final: `*IBM is a trademark of the International Business Machines Corporation.` | Sample line from the problem |
| Edge case | `1PIT'pz'h'{yhklthyr'vm'{ol'Pu{lyuh{pvuhs'I\|zpulzz'Thjopulz'Jvywvyh{pvu5\r` | `*IBM is a trademark of the International Business Machines Corporation.` | Fail: `*IBM is a trademark of the International Business Machines Corporation.<ASCII 6>`<br>Final: `*IBM is a trademark of the International Business Machines Corporation.` | Input with Windows line endings (\r\n) |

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
| UVa 458 | Claude (Claude Code) | Ran my in-class code on the sample and extra test cases, diagnosed why it fails, wrote the fixed version (removing the trailing `\r`), and drafted the Fail Code explanation and test table | (to be filled in: how I checked the diagnosis myself) |

## 9. Final Re-review Checklist

Before submitting, confirm the following:

- [ ] The problem information, source-code links, and submission result are accurate.
- [ ] The problem statement and reflection are written in my own words.
- [ ] The strategy, pseudocode, and complexity analysis match the final code.
- [ ] The fail-code explanation identifies a reproducible failing case or clearly explains what was incomplete.
- [ ] The test table includes actual evidence for normal, boundary, and edge cases.
- [ ] The AI usage record is complete and accurate.
