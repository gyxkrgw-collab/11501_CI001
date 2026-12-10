# Code Review Report: UVa 11364 - Optimal Parking

Use this template to document your problem-solving process and identify concrete improvements. Write clearly, use your own words, and focus on evidence from your code and tests. Complete the final re-review checklist before submitting the report.

## 1. Problem Information

- **Platform:** UVa
- **Problem ID:** 11364
- **Problem Title:** Optimal Parking
- **Problem Link:** [https://onlinejudge.org/external/113/11364.pdf](https://onlinejudge.org/external/113/11364.pdf)
- **Language / Version:** C++17
- **Submission Result:** Accepted (course online judge)
- **Source Code (Initial/Fail):** [src/UVa11364.cpp](./src/UVa11364.cpp)
- **Source Code (Final/Accepted):** [src/UVa11364.cpp](./src/UVa11364.cpp)
- **Review Date:** 

## 2. Problem Statement in My Own Words

- **Input:** The first number is the number of test cases. Each test case has `n` and then the positions of `n` stores (0–99) on a straight street.
- **Output:** For each test case, print the minimum distance Michael has to walk to visit all stores and return to his car.
- **Rules / constraints:** He can park anywhere. He must visit every store and come back to the car.
- **Core task:** Find the shortest round trip that covers all stores.

## 3. Thinking Logic and Solution Strategy

Explain how you thought about the problem and how you decided on your final approach.

### Initial Thoughts

- The car position seems important, but any parking spot between the leftmost and rightmost store gives the same walk: go to one end, then to the other end, then back.

### Final Strategy

- Find the largest position `m` and the smallest position `M`.
- The answer is `(m - M) × 2`: walking from one end to the other and back.
- Edge cases considered: only one store (answer 0), and stores at 0 and 99 (answer 198).

### Complexity Analysis

- **Time Complexity:** O(n) per test case.
- **Space Complexity:** O(1); positions are not stored.
- Each position is read and compared once.

## 4. Pseudocode

```text
START
1. Read T
2. For t from 1 to T:
3.     Read n
4.     max = 0, min = 100
5.     Repeat n times: read s; update max and min
6.     print (max - min) * 2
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
        int m=0,M=100;
        for(int i=0;i<a;i++){
            int s;
            cin>>s;
            if(s>m){
                m=s;
            }
            if(s<M){
                M=s;
            }
        }
    cout<<(m-M)*2<<endl;
    }
}
```

**Why it works:**

- Any route that visits both the leftmost and rightmost store and returns must cover the segment between them twice, and parking inside that segment achieves exactly `2 × (max - min)`.
- `min` starts at 100 because all positions are less than 100, and `max` starts at 0.

## 6. Test Evidence

Record representative tests used to verify the solution.

| Test Category | Input Summary | Expected Result | Actual Result | Purpose |
|---|---|---|---|---|
| Normal case | `2 / 4 / 24 13 89 37 / 6 / 7 30 41 14 39 42` | `152 / 70` | `152 / 70` | Sample input from the problem |
| Boundary case | `1 / 1 / 50` | `0` | `0` | Only one store |
| Edge case | `1 / 2 / 0 99` | `198` | `198` | Smallest and largest positions |

Note any tests that initially failed and how the final solution resolved them.

## 7. Difference and Reflection

### Key Differences

This problem was accepted on the first submission, so there is no failing version to compare.

### Reflection

- **Root cause:** No error occurred. The most likely mistake in this problem: Forgetting to multiply by 2 (the return trip), or starting `min` at 0 so it never updates.
- **Lesson learned:** Thinking about the shape of the route first can turn the problem into a simple max/min calculation.
- **Next action:** Before writing code, I will draw a small example to find the pattern.

## 8. AI Usage Disclaimer

- AI tools, if used, were used only to support learning, such as clarifying concepts or reviewing explanations.
- I independently understood, verified, and completed the solution and reflection in this report.

### AI Usage Record

Record which AI tools, if any, were used for each problem and how they were used.

| Problem ID / Title | AI Tool Used | How It Was Used | Verification Performed Independently |
|---|---|---|---|
| UVa 11364 | Claude (Claude Code) | Ran my code on the sample and extra test cases; drafted Sections 2, 3, 4, 5 (Why it works), 6 and 7 from my accepted code | Pending: I will read the drafts and confirm they match how I solved the problem |

## 9. Final Re-review Checklist

Before submitting, confirm the following:

- [ ] The problem information, source-code links, and submission result are accurate.
- [ ] The problem statement and reflection are written in my own words.
- [ ] The strategy, pseudocode, and complexity analysis match the final code.
- [ ] The fail-code explanation identifies a reproducible failing case or clearly explains what was incomplete.
- [ ] The test table includes actual evidence for normal, boundary, and edge cases.
- [ ] The AI usage record is complete and accurate.
