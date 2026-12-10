# Code Review Report: UVa 12468 - Zapping

Use this template to document your problem-solving process and identify concrete improvements. Write clearly, use your own words, and focus on evidence from your code and tests. Complete the final re-review checklist before submitting the report.

## 1. Problem Information

- **Platform:** UVa
- **Problem ID:** 12468
- **Problem Title:** Zapping
- **Problem Link:** [https://onlinejudge.org/external/124/12468.pdf](https://onlinejudge.org/external/124/12468.pdf)
- **Language / Version:** C++17
- **Submission Result:** Accepted (course online judge)
- **Source Code (Initial/Fail):** [src/UVa12468.cpp](./src/UVa12468.cpp)
- **Source Code (Final/Accepted):** [src/UVa12468.cpp](./src/UVa12468.cpp)
- **Review Date:** 

## 2. Problem Statement in My Own Words

- **Input:** Each line has two channels `a` and `b` (0–99). The input ends with `-1 -1`.
- **Output:** For each line, print the minimum number of button presses to go from channel `a` to channel `b`.
- **Rules / constraints:** The remote has only up and down buttons, and the channels wrap around: pressing up on 99 goes to 0, and pressing down on 0 goes to 99.
- **Core task:** Find the shorter way around the circle of 100 channels.

## 3. Thinking Logic and Solution Strategy

Explain how you thought about the problem and how you decided on your final approach.

### Initial Thoughts

- The first idea is to use the difference `|a - b|`, but this only counts one direction.
- Because the channels wrap around, going the other way can be shorter (for example, from 0 to 99 only needs 1 press).

### Final Strategy

- Compute `diff = |a - b|`. Going the other way around takes `100 - diff` presses.
- Print `min(diff, 100 - diff)`.
- Edge cases considered: `a == b` (0 presses), and the wrap-around case `0 99` (1 press).

### Complexity Analysis

- **Time Complexity:** O(n) for n lines (O(1) per line).
- **Space Complexity:** O(1).
- Each line needs only a subtraction and a comparison.

## 4. Pseudocode

```text
START
1. While a and b can be read and not (a == -1 and b == -1):
2.     diff = |a - b|
3.     print min(diff, 100 - diff)
END
```

## 5. Fail Code vs Correct Code

Show the relevant code that failed first, then show the corrected version. If the first version was incomplete rather than rejected, explain what was missing.

### Fail Code

This problem was accepted on the first submission, so there is no failing version.

### Correct Code

```cpp
#include <iostream>
#include <cmath>
#include <algorithm>
using namespace std;
int main(){
    int a,b;
    while(cin>>a>>b&&(a!=-1||b!=-1)){
        int diff=abs(a-b);
        int ans=min(diff,100-diff);
        cout<<ans<<endl;
    }
    return 0;
}
```

**Why it works:**

- There are only two ways to move: one direction takes `diff` presses and the other takes `100 - diff`. Taking the minimum gives the shortest one.

## 6. Test Evidence

Record representative tests used to verify the solution.

| Test Category | Input Summary | Expected Result | Actual Result | Purpose |
|---|---|---|---|---|
| Normal case | `3 9 / 0 99 / 12 27 / -1 -1` | `6 / 1 / 15` | `6 / 1 / 15` | Sample input from the problem |
| Boundary case | `5 5 / -1 -1` | `0` | `0` | Already on the target channel |
| Edge case | `0 50 / -1 -1` | `50` | `50` | Both directions need the same number of presses |

Note any tests that initially failed and how the final solution resolved them.

## 7. Difference and Reflection

### Key Differences

This problem was accepted on the first submission, so there is no failing version to compare.

### Reflection

- **Root cause:** No error occurred. The most likely mistake in this problem: Forgetting the wrap-around, so only `|a - b|` is printed (for `0 99` this gives 99 instead of 1).
- **Lesson learned:** When values are on a circle (channels, clock hours, angles), the distance has two directions and I should take the smaller one.
- **Next action:** When a problem has values that wrap around, I will check both directions.

## 8. AI Usage Disclaimer

- AI tools, if used, were used only to support learning, such as clarifying concepts or reviewing explanations.
- I independently understood, verified, and completed the solution and reflection in this report.

### AI Usage Record

Record which AI tools, if any, were used for each problem and how they were used.

| Problem ID / Title | AI Tool Used | How It Was Used | Verification Performed Independently |
|---|---|---|---|
| UVa 12468 | Claude (Claude Code) | Ran my code on the sample and extra test cases; drafted Sections 2, 3, 4, 5 (Why it works), 6 and 7 from my accepted code | Pending: I will read the drafts and confirm they match how I solved the problem |

## 9. Final Re-review Checklist

Before submitting, confirm the following:

- [ ] The problem information, source-code links, and submission result are accurate.
- [ ] The problem statement and reflection are written in my own words.
- [ ] The strategy, pseudocode, and complexity analysis match the final code.
- [ ] The fail-code explanation identifies a reproducible failing case or clearly explains what was incomplete.
- [ ] The test table includes actual evidence for normal, boundary, and edge cases.
- [ ] The AI usage record is complete and accurate.
