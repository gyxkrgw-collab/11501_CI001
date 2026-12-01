# Code Review Report: UVa 12250 - Language Detection

Use this template to document your problem-solving process and identify concrete improvements. Write clearly, use your own words, and focus on evidence from your code and tests. Complete the final re-review checklist before submitting the report.

## 1. Problem Information

- **Platform:** UVa
- **Problem ID:** 12250
- **Problem Title:** Language Detection
- **Problem Link:** [https://onlinejudge.org/external/122/12250.pdf](https://onlinejudge.org/external/122/12250.pdf)
- **Language / Version:** C++17
- **Submission Result:** Wrong Answer (first version) → Accepted (final version)
- **Source Code (Initial/Fail):** [src/UVa12250_fail.cpp](./src/UVa12250_fail.cpp)
- **Source Code (Final/Accepted):** [src/UVa12250.cpp](./src/UVa12250.cpp)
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
#include<bits/stdc++.h>
using namespace std;
int main(){
    int a=0;
    char b;
    while(cin>>b && b!='#'){
        cout<<"Case "<< ++a <<": ";
        if(b=='HELLO') 
            cout<<"ENGLISH"<<endl;
        else if(b=='HOLA')
            cout<<"SPANISH"<<endl;
        else if(b=='HALLO')
            cout<<"GERMAN"<<endl;
        else if(b=='BONJOUR')
            cout<<"FRENCH"<<endl;
        else if(b=='CIAO')
            cout<<"ITALIAN"<<endl;
        else if(b=='ZDRAVSTVUJTE')
            cout<<"RUSSIAN"<<endl;
        else
            cout<<"UNKNOWN"<<endl;
    }
}
```

**Why it failed:**

- **Wrong type:** `b` is a `char`, so `cin >> b` reads only one character at a time. The word `HELLO` is read as five separate characters, and each one is printed as its own case.
- **Multi-character literal:** `'HELLO'` (single quotes) is not a string; it is a multi-character constant with an implementation-defined integer value (the compiler gives a warning). A `char` can never be equal to it, so every case prints `UNKNOWN`.
- Failing input: `HELLO` / `HOLA` / `#`. Expected `Case 1: ENGLISH` / `Case 2: SPANISH`; my program printed `Case 1: UNKNOWN` to `Case 9: UNKNOWN`.

### Correct Code

```cpp
#include<bits/stdc++.h>
using namespace std;
int main(){
    int a=0;
    string b;
    while(cin>>b && b!="#"){
        cout<<"Case "<< ++a <<": ";
        if(b=="HELLO") 
            cout<<"ENGLISH"<<endl;
        else if(b=="HOLA")
            cout<<"SPANISH"<<endl;
        else if(b=="HALLO")
            cout<<"GERMAN"<<endl;
        else if(b=="BONJOUR")
            cout<<"FRENCH"<<endl;
        else if(b=="CIAO")
            cout<<"ITALIAN"<<endl;
        else if(b=="ZDRAVSTVUJTE")
            cout<<"RUSSIAN"<<endl;
        else
            cout<<"UNKNOWN"<<endl;
    }
}
```

**Why it works:**

- `b` is now a `string`, so `cin >> b` reads a whole word.
- The comparisons use double quotes (`"HELLO"`), which are string literals, so `b == "HELLO"` compares the whole word correctly.
- The end marker is compared as a string too (`b != "#"`).

## 6. Test Evidence

Record representative tests used to verify the solution.

| Test Category | Input Summary | Expected Result | Actual Result | Purpose |
|---|---|---|---|---|
| Normal case | `HELLO / HOLA / #` | `Case 1: ENGLISH / Case 2: SPANISH` | Fail: `Case 1: UNKNOWN / Case 2: UNKNOWN / Case 3: UNKNOWN / ... (9 lines in total)`<br>Final: `Case 1: ENGLISH / Case 2: SPANISH` | Known words |
| Normal case | `HALLO / BONJOUR / CIAO / ... (5 lines in total)` | `Case 1: GERMAN / Case 2: FRENCH / Case 3: ITALIAN / Case 4: RUSSIAN` | Fail: `Case 1: UNKNOWN / Case 2: UNKNOWN / Case 3: UNKNOWN / ... (28 lines in total)`<br>Final: `Case 1: GERMAN / Case 2: FRENCH / Case 3: ITALIAN / Case 4: RUSSIAN` | All other languages |
| Edge case | `HI / #` | `Case 1: UNKNOWN` | Fail: `Case 1: UNKNOWN / Case 2: UNKNOWN`<br>Final: `Case 1: UNKNOWN` | Word not in the list |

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
| UVa 12250 | Claude (Claude Code) | Ran my code on the sample and extra test cases, diagnosed why the first version failed, and drafted the Fail Code explanation and test table | (to be filled in: how I checked the results myself) |

## 9. Final Re-review Checklist

Before submitting, confirm the following:

- [ ] The problem information, source-code links, and submission result are accurate.
- [ ] The problem statement and reflection are written in my own words.
- [ ] The strategy, pseudocode, and complexity analysis match the final code.
- [ ] The fail-code explanation identifies a reproducible failing case or clearly explains what was incomplete.
- [ ] The test table includes actual evidence for normal, boundary, and edge cases.
- [ ] The AI usage record is complete and accurate.
