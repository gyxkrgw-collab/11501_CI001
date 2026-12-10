# Code Review Report: UVa 12503 - Robot Instructions

Use this template to document your problem-solving process and identify concrete improvements. Write clearly, use your own words, and focus on evidence from your code and tests. Complete the final re-review checklist before submitting the report.

## 1. Problem Information

- **Platform:** UVa
- **Problem ID:** 12503
- **Problem Title:** Robot Instructions
- **Problem Link:** [https://onlinejudge.org/external/125/12503.pdf](https://onlinejudge.org/external/125/12503.pdf)
- **Language / Version:** C++17
- **Submission Result:** Accepted (course online judge) — bonus problem
- **Source Code (Initial/Fail):** [src/UVa12503.cpp](./src/UVa12503.cpp)
- **Source Code (Final/Accepted):** [src/UVa12503.cpp](./src/UVa12503.cpp)
- **Review Date:** 

## 2. Problem Statement in My Own Words

- **Input:** The first number `T` is the number of test cases. Each test case has `n` instructions: `LEFT`, `RIGHT`, or `SAME AS i`.
- **Output:** For each test case, print the robot's final position. It starts at position 0.
- **Rules / constraints:** `LEFT` moves −1, `RIGHT` moves +1, and `SAME AS i` repeats the move of the i-th instruction (counting from 1).
- **Core task:** Work out the move of each instruction and add them up.

## 3. Thinking Logic and Solution Strategy

Explain how you thought about the problem and how you decided on your final approach.

### Initial Thoughts

- `SAME AS i` needs the move of an earlier instruction, so I have to remember every instruction's move, not only the total.

### Final Strategy

- Store each instruction's move (−1 or +1) in a `vector<int>`.
- For `SAME AS i`, read and skip the word `AS`, then copy `letter[i-1]` (the vector starts from index 0).
- Add all stored moves to get the final position.
- Edge cases considered: `SAME AS` pointing to another `SAME AS` instruction (works because the stored value is already −1 or +1).

### Complexity Analysis

- **Time Complexity:** O(n) per test case.
- **Space Complexity:** O(n) for the stored moves.
- Each instruction is processed once, and `n` is small.

## 4. Pseudocode

```text
START
1. Read T
2. Repeat T times:
3.     Read n; moves = empty list
4.     Repeat n times:
5.         Read word
6.         If LEFT: add -1
7.         Else if RIGHT: add +1
8.         Else (SAME): read "AS" and i; add moves[i-1]
9.     print sum of moves
END
```

## 5. Fail Code vs Correct Code

Show the relevant code that failed first, then show the corrected version. If the first version was incomplete rather than rejected, explain what was missing.

### Fail Code

This problem was accepted on the first submission, so there is no failing version.

### Correct Code

```cpp
#include<bits/stdc++.h>
using namespace std;
int main(){
    int T;
    cin>>T;
    while(T--){
        int n;
        cin>>n;
        string b;
        vector<int> letter={};
        while(n--){
            cin>>b;
            int c;
            if(b=="LEFT"){
                letter.push_back(-1);
            }
            else if(b=="RIGHT"){
                letter.push_back(1);
            }
            else if(b=="SAME"){
                string trash;
                cin>>trash>>c;
                letter.push_back(letter[c-1]);
            }
        }
        int g=0;
            for(int i=0;i<letter.size();i++){
                g+=letter[i];
            }
            cout<<g<<endl;
    }
}
```

**Why it works:**

- Each stored value is the actual move (−1 or +1), so copying `moves[i-1]` gives the correct move even if instruction `i` was itself a `SAME AS`.

## 6. Test Evidence

Record representative tests used to verify the solution.

| Test Category | Input Summary | Expected Result | Actual Result | Purpose |
|---|---|---|---|---|
| Normal case | `2 / 3 / LEFT / ... (11 lines in total)` | `1 / -5` | `1 / -5` | Sample input from the problem |
| Boundary case | `1 / 1 / RIGHT` | `1` | `1` | Only one instruction |
| Edge case | `1 / 3 / LEFT / ... (5 lines in total)` | `-3` | `-3` | SAME AS refers to another SAME AS instruction |

Note any tests that initially failed and how the final solution resolved them.

## 7. Difference and Reflection

### Key Differences

This problem was accepted on the first submission, so there is no failing version to compare.

### Reflection

- **Root cause:** No error occurred. The most likely mistake in this problem: Using `i` instead of `i-1` as the index, or forgetting to read the word `AS`.
- **Lesson learned:** When an instruction refers to an earlier one, storing the results in a vector makes it easy to look them up.
- **Next action:** When the problem counts from 1 but arrays count from 0, I will always check the index with `- 1`.

## 8. AI Usage Disclaimer

- AI tools, if used, were used only to support learning, such as clarifying concepts or reviewing explanations.
- I independently understood, verified, and completed the solution and reflection in this report.

### AI Usage Record

Record which AI tools, if any, were used for each problem and how they were used.

| Problem ID / Title | AI Tool Used | How It Was Used | Verification Performed Independently |
|---|---|---|---|
| UVa 12503 | Claude (Claude Code) | Ran my code on the sample and extra test cases; drafted Sections 2, 3, 4, 5 (Why it works), 6 and 7 from my accepted code | Pending: I will read the drafts and confirm they match how I solved the problem |

## 9. Final Re-review Checklist

Before submitting, confirm the following:

- [ ] The problem information, source-code links, and submission result are accurate.
- [ ] The problem statement and reflection are written in my own words.
- [ ] The strategy, pseudocode, and complexity analysis match the final code.
- [ ] The fail-code explanation identifies a reproducible failing case or clearly explains what was incomplete.
- [ ] The test table includes actual evidence for normal, boundary, and edge cases.
- [ ] The AI usage record is complete and accurate.
