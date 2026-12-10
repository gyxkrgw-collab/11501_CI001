# Code Review Report: UVa 12403 - Save Setu

Use this template to document your problem-solving process and identify concrete improvements. Write clearly, use your own words, and focus on evidence from your code and tests. Complete the final re-review checklist before submitting the report.

## 1. Problem Information

- **Platform:** UVa
- **Problem ID:** 12403
- **Problem Title:** Save Setu
- **Problem Link:** [https://onlinejudge.org/external/124/12403.pdf](https://onlinejudge.org/external/124/12403.pdf)
- **Language / Version:** C++17
- **Submission Result:** Accepted (course online judge)
- **Source Code (Initial/Fail):** [src/UVa12403.cpp](./src/UVa12403.cpp)
- **Source Code (Final/Accepted):** [src/UVa12403.cpp](./src/UVa12403.cpp)
- **Review Date:** 

## 2. Problem Statement in My Own Words

- **Input:** The first number `T` is the number of operations. Each operation is either `donate K` or `report`.
- **Output:** For every `report`, print the total amount donated so far.
- **Rules / constraints:** `donate K` adds `K` to the total. `report` does not change the total.
- **Core task:** Keep a running total and print it when asked.

## 3. Thinking Logic and Solution Strategy

Explain how you thought about the problem and how you decided on your final approach.

### Initial Thoughts

- I only need one variable to keep the total, and I must read the number `K` only after the word `donate`.

### Final Strategy

- Read the command as a `string`. If it is `donate`, read `K` and add it to the total. If it is `report`, print the total.
- Use `long long` for the total so it does not overflow when many donations are added.
- Edge cases considered: `report` before any donation (prints 0), and many large donations.

### Complexity Analysis

- **Time Complexity:** O(T).
- **Space Complexity:** O(1).
- Each operation is handled in constant time.

## 4. Pseudocode

```text
START
1. Read T
2. total = 0
3. Repeat T times:
4.     Read command
5.     If command == "donate": read K; total += K
6.     Else if command == "report": print total
END
```

## 5. Fail Code vs Correct Code

Show the relevant code that failed first, then show the corrected version. If the first version was incomplete rather than rejected, explain what was missing.

### Fail Code

This problem was accepted on the first submission, so there is no failing version.

### Correct Code

```cpp
#include<iostream>
using namespace std;
int main(){
    int a,d;
    long long c=0;
    cin>>a;
    while(a--){
        string b;
        cin>>b;
        if(b=="donate"){
            cin>>d;
            c+=d;
        }
        else if(b=="report")
            cout<<c<<endl;
    }
}
```

**Why it works:**

- The total always equals the sum of all donations read so far, so every `report` prints the correct value.

## 6. Test Evidence

Record representative tests used to verify the solution.

| Test Category | Input Summary | Expected Result | Actual Result | Purpose |
|---|---|---|---|---|
| Normal case | `4 / donate 1000 / report / ... (5 lines in total)` | `1000 / 1500` | `1000 / 1500` | Sample input from the problem |
| Boundary case | `1 / report` | `0` | `0` | Report before any donation |
| Edge case | `3 / donate 100000 / donate 100000 / report` | `200000` | `200000` | Total kept as long long |

Note any tests that initially failed and how the final solution resolved them.

## 7. Difference and Reflection

### Key Differences

This problem was accepted on the first submission, so there is no failing version to compare.

### Reflection

- **Root cause:** No error occurred. The most likely mistake in this problem: Reading a number after `report` (which has no number), or using `int` for a total that can grow large.
- **Lesson learned:** Reading a command word first and then deciding what else to read is a common input pattern.
- **Next action:** For command-style input, I will read the command first and only read extra values for commands that have them.

## 8. AI Usage Disclaimer

- AI tools, if used, were used only to support learning, such as clarifying concepts or reviewing explanations.
- I independently understood, verified, and completed the solution and reflection in this report.

### AI Usage Record

Record which AI tools, if any, were used for each problem and how they were used.

| Problem ID / Title | AI Tool Used | How It Was Used | Verification Performed Independently |
|---|---|---|---|
| UVa 12403 | Claude (Claude Code) | Ran my code on the sample and extra test cases; drafted Sections 2, 3, 4, 5 (Why it works), 6 and 7 from my accepted code | Pending: I will read the drafts and confirm they match how I solved the problem |

## 9. Final Re-review Checklist

Before submitting, confirm the following:

- [ ] The problem information, source-code links, and submission result are accurate.
- [ ] The problem statement and reflection are written in my own words.
- [ ] The strategy, pseudocode, and complexity analysis match the final code.
- [ ] The fail-code explanation identifies a reproducible failing case or clearly explains what was incomplete.
- [ ] The test table includes actual evidence for normal, boundary, and edge cases.
- [ ] The AI usage record is complete and accurate.
