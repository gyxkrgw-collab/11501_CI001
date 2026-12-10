# Code Review Report: UVa 10071 - Back to High School Physics

Use this template to document your problem-solving process and identify concrete improvements. Write clearly, use your own words, and focus on evidence from your code and tests. Complete the final re-review checklist before submitting the report.

## 1. Problem Information

- **Platform:** UVa
- **Problem ID:** 10071
- **Problem Title:** Back to High School Physics
- **Problem Link:** [https://onlinejudge.org/external/100/10071.pdf](https://onlinejudge.org/external/100/10071.pdf)
- **Language / Version:** C++17
- **Submission Result:** Accepted
- **Source Code (Initial/Fail):** [src/UVa10071.cpp](./src/UVa10071.cpp)
- **Source Code (Final/Accepted):** [src/UVa10071.cpp](./src/UVa10071.cpp)
- **Review Date:** 

## 2. Problem Statement in My Own Words

- **Input:** Each line has two integers: a velocity `v` and a time `t`. The input continues until the end of file.
- **Output:** For each line, print the displacement after twice the given time.
- **Rules / constraints:** The particle moves with constant acceleration, and its velocity at time `t` is `v`. Then the displacement in time `2t` is `v × 2t`. `v` can be negative (−100 ≤ v ≤ 100, 0 ≤ t ≤ 200).
- **Core task:** Read each pair and print `v × t × 2`.

## 3. Thinking Logic and Solution Strategy

Explain how you thought about the problem and how you decided on your final approach.

### Initial Thoughts

- The problem looks like a physics problem, but after using the formula, the answer is only one multiplication: `v × t × 2`.
- The only thing to check is whether the result fits in `int`: the largest value is 100 × 200 × 2 = 40000, so `int` is enough.

### Final Strategy

- Read `v` and `t` in a `while (cin >> v >> t)` loop until the end of file, and print `v * t * 2` for each line.
- Edge cases considered: `v` is negative (the answer is negative), and `t = 0` (the answer is 0).

### Complexity Analysis

- **Time Complexity:** O(n) for n lines (O(1) per line).
- **Space Complexity:** O(1).
- Each line needs one multiplication, so the program easily runs within the time limit.

## 4. Pseudocode

```text
START
1. While v and t can be read:
2.     print v * t * 2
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
int main (){
  int a,b;
  while(cin>>a>>b)
  {cout<<a*b*2<<endl;}
	
  return 0;
}
```

**Why it works:**

- The displacement in time `2t` equals `v × 2t`, which is exactly what the program prints.
- The loop reads until end of file, so every input line produces one output line.

## 6. Test Evidence

Record representative tests used to verify the solution.

| Test Category | Input Summary | Expected Result | Actual Result | Purpose |
|---|---|---|---|---|
| Normal case | `0 0 / 5 12` | `0 / 120` | `0 / 120` | Sample input from the problem |
| Boundary case | `100 200` | `40000` | `40000` | Largest velocity and time |
| Edge case | `-100 200` | `-40000` | `-40000` | Negative velocity |

Note any tests that initially failed and how the final solution resolved them.

## 7. Difference and Reflection

### Key Differences

This problem was accepted on the first submission, so there is no failing version to compare.

### Reflection

- **Root cause:** No error occurred. The most likely mistake in this problem: Forgetting that the input has no count and must be read until end of file, or using the wrong formula (`v × t` instead of `v × t × 2`).
- **Lesson learned:** Some problems look complicated (physics), but after understanding the formula, the code can be very short. `while (cin >> ...)` is the standard way to read input until end of file.
- **Next action:** Before coding, I will first find the formula and check the largest possible result to choose the right data type.

## 8. AI Usage Disclaimer

- AI tools, if used, were used only to support learning, such as clarifying concepts or reviewing explanations.
- I independently understood, verified, and completed the solution and reflection in this report.

### AI Usage Record

Record which AI tools, if any, were used for each problem and how they were used.

| Problem ID / Title | AI Tool Used | How It Was Used | Verification Performed Independently |
|---|---|---|---|
| UVa 10071 | Claude (Claude Code) | Ran my code on the sample and extra test cases; drafted Sections 2, 3, 4, 5 (Why it works), 6 and 7 from my accepted code | Pending: I will read the drafts and confirm they match how I solved the problem |

## 9. Final Re-review Checklist

Before submitting, confirm the following:

- [ ] The problem information, source-code links, and submission result are accurate.
- [ ] The problem statement and reflection are written in my own words.
- [ ] The strategy, pseudocode, and complexity analysis match the final code.
- [ ] The fail-code explanation identifies a reproducible failing case or clearly explains what was incomplete.
- [ ] The test table includes actual evidence for normal, boundary, and edge cases.
- [ ] The AI usage record is complete and accurate.
