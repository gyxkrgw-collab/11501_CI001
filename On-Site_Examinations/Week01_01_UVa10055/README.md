# Code Review Report: UVa 10055 - Hashmat the Brave Warrior

Use this template to document your problem-solving process and identify concrete improvements. Write clearly, use your own words, and focus on evidence from your code and tests. Complete the final re-review checklist before submitting the report.

## 1. Problem Information

- **Platform:** UVa
- **Problem ID:** 10055
- **Problem Title:** Hashmat the Brave Warrior
- **Problem Link:** [https://onlinejudge.org/external/100/10055.pdf](https://onlinejudge.org/external/100/10055.pdf)
- **Language / Version:** C++17
- **Submission Result:** Accepted (in-class version); fixed version to be verified on UVa
- **Source Code (Initial/Fail):** [src/UVa10055_fail.cpp](./src/UVa10055_fail.cpp)
- **Source Code (Final/Accepted):** [src/UVa10055.cpp](./src/UVa10055.cpp)
- **Review Date:** 

## 2. Problem Statement in My Own Words

- **Input:** Each line has two numbers: the number of soldiers in Hashmat's army and in the enemy's army. The input continues until the end of file.
- **Output:** For each line, print the difference between the two numbers.
- **Rules / constraints:** The difference is always the larger number minus the smaller one, so the answer is never negative. The numbers can be as large as 2^32.
- **Core task:** Find the larger number and subtract the smaller number from it.

## 3. Thinking Logic and Solution Strategy

Explain how you thought about the problem and how you decided on your final approach.

### Initial Thoughts

- My first idea was to use `if` to check which number is larger, and put the larger one in front of the subtraction (`a-b` if `a` is larger, otherwise `-(a-b)`).
- I did not think about the case where the two numbers are equal, and I did not check how large the input values can be.
- Because of this, my first version printed nothing when `a == b`, and it could not read values larger than the `int` range.

### Final Strategy

- I kept the same idea: compare the two numbers and always subtract the smaller one from the larger one.
- I changed the variables to `long long` so values up to 2^32 can be stored.
- I changed `else if (a-b<0)` to `else`, so every case (larger, smaller, or equal) prints an answer.
- Edge cases considered: equal numbers (`5 5` → `0`), and the largest values (`0 4294967295`).

### Complexity Analysis

- **Time Complexity:** O(1) per input line, O(n) in total for n lines.
- **Space Complexity:** O(1), only two variables are stored.
- Each line needs only one comparison and one subtraction, so the program easily runs within the time limit.

## 4. Pseudocode

```text
START
1. While two numbers a and b can be read (as long long):
2.     If a - b > 0:
3.         print a - b
4.     Else:                      // covers a < b and a == b
5.         print -(a - b)
END
```

## 5. Fail Code vs Correct Code

Show the relevant code that failed first, then show the corrected version. If the first version was incomplete rather than rejected, explain what was missing.

### Fail Code

```cpp
#include <iostream>
using namespace std;
int main(){
   int a,b;
  while(cin>>a>>b){
   if(a-b>0)
   {cout<<a-b<<endl;}
   else if(a-b<0)
   {cout<<-(a-b)<<endl;}}
   return 0;
}
```

**Why it failed:**

- **Missing case:** `if (a-b>0)` and `else if (a-b<0)` do not cover `a-b == 0`, so when the two numbers are equal nothing is printed. Failing input: `5 5` (expected `0`, my program printed nothing).
- **Overflow:** the input values can be as large as 2^32, but `int` only holds up to about 2.1 × 10^9. `cin >> a` fails on `4294967295`, the loop ends, and nothing is printed. Failing input: `0 4294967295`.
- The course online judge accepted this version, probably because its test data did not include these cases.

### Correct Code

```cpp
#include <iostream>
using namespace std;
int main(){
   long long a,b;
  while(cin>>a>>b){
   if(a-b>0)
   {cout<<a-b<<endl;}
   else
   {cout<<-(a-b)<<endl;}}
   return 0;
}
```

**Why it works:**

- `long long` can store values up to about 9.2 × 10^18, so inputs up to 2^32 and their difference fit.
- Changing `else if (a-b<0)` to `else` makes the two branches cover every possible value of `a-b`, so `a == b` now prints `-(0)` = `0`.

## 6. Test Evidence

Record representative tests used to verify the solution.

| Test Category | Input Summary | Expected Result | Actual Result | Purpose |
|---|---|---|---|---|
| Normal case | `10 12 / 10 14 / 100 200` | `2 / 4 / 100` | Fail: `2 / 4 / 100`<br>Final: `2 / 4 / 100` | Sample input from the problem |
| Boundary case | `5 5` | `0` | Fail: (no output)<br>Final: `0` | Both armies are equal (difference is 0) |
| Edge case | `0 4294967295` | `4294967295` | Fail: (no output)<br>Final: `4294967295` | Value up to 2^32 exceeds the range of int |
| Edge case | `4294967295 0` | `4294967295` | Fail: (no output)<br>Final: `4294967295` | Large value in the first position |

Note any tests that initially failed and how the final solution resolved them.

## 7. Difference and Reflection

### Key Differences

| Item | Fail Code | Correct Code |
|---|---|---|
| Logic | `if (a-b>0)` / `else if (a-b<0)` — the equal case is not handled | `if (a-b>0)` / `else` — every case prints an answer |
| Edge Cases | `a == b` prints nothing; values larger than the `int` range cannot be read | `a == b` prints `0`; values up to 2^32 are handled |
| Output Handling | Some input lines produce no output | Every input line produces exactly one output line |
| Complexity | O(1) per line | O(1) per line (unchanged) |
| Code Quality | Uses `int` without checking the input range | Uses `long long`, which matches the problem's range |

### Reflection

- **Root cause:** I forgot that the two numbers can be the same, and in that case the answer should be `0`. I also did not check the input range, so `int` was not large enough.
- **Lesson learned:** To meet the problem's requirements, I need to use `long long` when the values can be as large as 2^32, and make sure my conditions cover every case, including equality.
- **Next action:** When a problem has large numbers, I will use `long long` directly from the start.

## 8. AI Usage Disclaimer

- AI tools, if used, were used only to support learning, such as clarifying concepts or reviewing explanations.
- I independently understood, verified, and completed the solution and reflection in this report.

### AI Usage Record

Record which AI tools, if any, were used for each problem and how they were used.

| Problem ID / Title | AI Tool Used | How It Was Used | Verification Performed Independently |
|---|---|---|---|
| UVa 10055 | Claude (Claude Code) | Ran my in-class code on the sample and extra test cases, diagnosed why it fails, and drafted the Fail Code explanation and test table | (to be filled in: how I checked the diagnosis myself) |

## 9. Final Re-review Checklist

Before submitting, confirm the following:

- [ ] The problem information, source-code links, and submission result are accurate.
- [ ] The problem statement and reflection are written in my own words.
- [ ] The strategy, pseudocode, and complexity analysis match the final code.
- [ ] The fail-code explanation identifies a reproducible failing case or clearly explains what was incomplete.
- [ ] The test table includes actual evidence for normal, boundary, and edge cases.
- [ ] The AI usage record is complete and accurate.
