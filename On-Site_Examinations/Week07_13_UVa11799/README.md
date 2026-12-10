# Code Review Report: UVa 11799 - Horror Dash

Use this template to document your problem-solving process and identify concrete improvements. Write clearly, use your own words, and focus on evidence from your code and tests. Complete the final re-review checklist before submitting the report.

## 1. Problem Information

- **Platform:** UVa
- **Problem ID:** 11799
- **Problem Title:** Horror Dash
- **Problem Link:** [https://onlinejudge.org/external/117/11799.pdf](https://onlinejudge.org/external/117/11799.pdf)
- **Language / Version:** C++17
- **Submission Result:** Accepted (course online judge)
- **Source Code (Initial/Fail):** [src/UVa11799.cpp](./src/UVa11799.cpp)
- **Source Code (Final/Accepted):** [src/UVa11799.cpp](./src/UVa11799.cpp)
- **Review Date:** 

## 2. Problem Statement in My Own Words

- **Input:** The first number `T` is the number of test cases. Each test case starts with `N`, followed by the speeds of `N` creatures.
- **Output:** For each test case, print `Case x: ` and the speed the clown needs, which is the fastest creature's speed.
- **Rules / constraints:** The clown must be at least as fast as every creature, so the answer is the maximum speed.
- **Core task:** Find the maximum of `N` numbers for each test case.

## 3. Thinking Logic and Solution Strategy

Explain how you thought about the problem and how you decided on your final approach.

### Initial Thoughts

- The answer is the largest speed, so I only need to keep track of the maximum while reading.

### Final Strategy

- For each test case, set `m = 0`, read the `N` speeds, and update `m` when a speed is larger.
- Print the case number starting from 1 (`t` starts at 1 in the loop).
- Edge cases considered: only one creature, and all speeds equal.

### Complexity Analysis

- **Time Complexity:** O(N) per test case.
- **Space Complexity:** O(1); the speeds are not stored.
- Each speed is read and compared once.

## 4. Pseudocode

```text
START
1. Read T
2. For t from 1 to T:
3.     Read N
4.     m = 0
5.     Repeat N times: read s; if s > m: m = s
6.     print "Case " t ": " m
END
```

## 5. Fail Code vs Correct Code

Show the relevant code that failed first, then show the corrected version. If the first version was incomplete rather than rejected, explain what was missing.

### Fail Code

This problem was accepted on the first submission, so there is no failing version.

### Correct Code

```cpp
#include <iostream>
#include <algorithm>
using namespace std;
int main(){
    int n;
    if(!(cin>>n)) return 0;
    for(int t=1;t<=n;t++){
        int a;
        cin>>a;
        int m=0;
        for(int i=0;i<a;i++){
            int s;
            cin>>s;
            if(s>m){
                m=s;
            }
        }
    cout<<"Case "<<t<<": "<<m<<endl;
    }
}
```

**Why it works:**

- Starting from `m = 0` works because all speeds are positive, so the first speed always replaces it.
- After reading all `N` speeds, `m` is the largest one.

## 6. Test Evidence

Record representative tests used to verify the solution.

| Test Category | Input Summary | Expected Result | Actual Result | Purpose |
|---|---|---|---|---|
| Normal case | `2 / 5 9 3 5 2 6 / 1 2` | `Case 1: 9 / Case 2: 2` | `Case 1: 9 / Case 2: 2` | Sample input from the problem |
| Boundary case | `1 / 1 1` | `Case 1: 1` | `Case 1: 1` | Only one creature |

Note any tests that initially failed and how the final solution resolved them.

## 7. Difference and Reflection

### Key Differences

This problem was accepted on the first submission, so there is no failing version to compare.

### Reflection

- **Root cause:** No error occurred. The most likely mistake in this problem: Starting the case number from 0, or starting `m` from a value larger than some speeds.
- **Lesson learned:** Finding a maximum only needs one variable updated while reading; the starting value must be smaller than every possible input.
- **Next action:** I will check that the starting value for max/min is safe for the input range, and that case numbers start from 1.

## 8. AI Usage Disclaimer

- AI tools, if used, were used only to support learning, such as clarifying concepts or reviewing explanations.
- I independently understood, verified, and completed the solution and reflection in this report.

### AI Usage Record

Record which AI tools, if any, were used for each problem and how they were used.

| Problem ID / Title | AI Tool Used | How It Was Used | Verification Performed Independently |
|---|---|---|---|
| UVa 11799 | Claude (Claude Code) | Ran my code on the sample and extra test cases; drafted Sections 2, 3, 4, 5 (Why it works), 6 and 7 from my accepted code | Pending: I will read the drafts and confirm they match how I solved the problem |

## 9. Final Re-review Checklist

Before submitting, confirm the following:

- [ ] The problem information, source-code links, and submission result are accurate.
- [ ] The problem statement and reflection are written in my own words.
- [ ] The strategy, pseudocode, and complexity analysis match the final code.
- [ ] The fail-code explanation identifies a reproducible failing case or clearly explains what was incomplete.
- [ ] The test table includes actual evidence for normal, boundary, and edge cases.
- [ ] The AI usage record is complete and accurate.
