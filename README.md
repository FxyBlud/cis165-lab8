# cis165-lab8

## Plan: lottery.cpp

- Generate five random winning digits from 0 through 9 and store them in the `winningDigits` array.
- Ask the user for five digits and store them in the `player` array.
- A loop will compare the digits at each matching index and count the matches.
- Display both arrays and the total number of matching positions.

### Variables

- `SIZE = 5`: number of digits in each array.
- `MAX_DIGIT = 9`: largest possible winning digit.
- `winningDigits`: array containing the randomly generated winning digits.
- `player`: array containing the five digits entered by the user.
- `matches`: count of positions where the two arrays contain the same digit.

## How to compile and run

Compile the program with:

    g++ -std=c++17 -Wall -Wextra lottery.cpp -o lottery

Run it with:

    ./lottery

Or import `lottery.cpp` into an https://www.onlinegdb.com/ compiler.

## Tests

For the fixed-array tests, I will temporarily use the listed winning digits while keeping the comparison loop unchanged. I will restore random generation before the final run.

| Test / data | Expected result | Actual output | Match? |
|---|---|---|---|
| Fixed winning `[7,4,9,1,3]`; player `[4,2,9,7,3]` | 2 matches, at indices 2 and 4 | <-- Exact | Y |
| Fixed winning `[7,4,9,1,3]`; player `[7,4,9,1,3]` | 5 matches | <-- Exact | Y |
| Fixed winning `[7,4,9,1,3]`; player `[0,0,0,0,0]` | 0 matches |<-- Exact | Y |
| Fixed winning `[1,1,2,2,3]`; player `[1,2,2,3,3]` | 3 matches, at indices 0, 2, and 4 | <-- Exact | Y |
| Additional fixed test: winning `[0,5,5,8,2]`; player `[0,5,8,8,9]` | 3 matches, at indices 0, 1, and 3. Repeated digits are checked by position. | <-- Exact | Y |
| Final random-generation run | Check that each winning digit is from 0 through 9, then count the same-position matches. | Winning digits: 1, 3, 9, 7, 5. Player digits: 1, 3, 9, 7, 5 Program match count: 1 Digit. | True |

Corrections: Forgot to add parenthesis at the end of 'srand((time(0));' before testing to see if the code itself worked.
Restored after testing: Had to reinsert the entire first 'for' function before testing.
## Explanation

1. **How does the random expression keep every digit between 0 and 9?**  
   `rand() % (MAX_DIGIT + 1)` gives a remainder from 0 through 9 because `MAX_DIGIT + 1` is 10. The remainder can be 0, but it cannot be 10 or greater.

2. **Why does a matching digit in another position not count?**  
   The program compares `winningDigits[idx]` with `player[idx]` at each index slot number. A digit in a different position is not comparable as a match.

3. **Trace the count through the example arrays.**  
   With winning digits `[7,4,9,1,3]` and player digits `[4,2,9,7,3]`, indices 0 and 1 do not match, index 2 matches, index 3 does not match, and index 4 matches. The total is 2 matches.

4. **Why do array loops stop before `SIZE`, and what did the fixed tests establish?**  
   An array with `SIZE` elements uses indices from 0 through `SIZE - 1`, so a loop must stop when the index reaches `SIZE` to avoid going past the last element. The fixed tests check that the program counts matching positions correctly, including all matches, no matches, and repeated digits.
