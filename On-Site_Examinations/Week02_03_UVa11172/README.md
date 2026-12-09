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
- **Review Date:** 

## 2. Problem Statement in My Own Words

- **Input:** The first number tells how many test cases there are. After that, each test case has two numbers.
- **Output:** For each test case, print the symbol that shows how the two numbers compare: `>`, `<`, or `=`.
- **Rules / constraints:** The program must read exactly as many pairs as the first number says.
- **Core task:** Compare the size of the two numbers and print the matching comparison symbol.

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

- (to be written in my own words)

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
| UVa 11172 | Claude (Claude Code) | Ran my code on the sample and extra test cases and drafted the test table | (to be filled in: how I checked the results myself) |

## 9. Final Re-review Checklist

Before submitting, confirm the following:

- [ ] The problem information, source-code links, and submission result are accurate.
- [ ] The problem statement and reflection are written in my own words.
- [ ] The strategy, pseudocode, and complexity analysis match the final code.
- [ ] The fail-code explanation identifies a reproducible failing case or clearly explains what was incomplete.
- [ ] The test table includes actual evidence for normal, boundary, and edge cases.
- [ ] The AI usage record is complete and accurate.
