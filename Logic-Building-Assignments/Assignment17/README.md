📁 Assignment 17 – Pattern Printing in C

This assignment contains C programs that accept the number of rows and columns from the user and print various patterns using nested loops and conditional logic.

## File List

### ✅ Q1.c
- **Pattern Description**: Prints a square matrix with `*` in all cells except the anti-diagonal, which contains `#`.
//Input : 4   4
/*output :         

*   *   *   #
*   *   #   *
*   #   *   *
#   *   *   *

*/


### ✅ Q2.c
- **Pattern Description**: Extension of Q1 with multiple symbols:
- `*` above the anti-diagonal
- `#` on the anti-diagonal
- `@` below the anti-diagonal

//Input : 4   4
/*output :         

*   *   *   #
*   *   #   @
*   #   @   @
#   @   @   @

*/

### ✅ Q4.c
- **Pattern Description**: 6x6 matrix with:
- Border: `*`
- Upper-left region: `#`
- Lower-right region: `$`
- Middle diagonal (top-right to bottom-left): `*`

//Input : 6   6
/*output :         

*   *   *   *   *   *
*   #   #   #   *   *
*   #   #   *   $   *
*   #   *   $   $   *
*   *   $   $   $   *
*   *   *   *   *   *

*/



---

### ✅ Q5.c
- **Pattern Description**: Displays a number-based hollow square pattern with diagonal:
- First & last rows: 1 to 5
- First & last columns: fixed values
- Diagonal from top-left to bottom-right: prints numbers

//Input : 4   4
/*output :         

1   2   3   4   5
1   2           5
1       3       5
1           4   4
1   2   3   4   5

*/




## How to Compile and Run
Use any C compiler like `gcc`:
```bash
gcc Q1.c -o Q1 && ./Q1
gcc Q2.c -o Q2 && ./Q2
gcc Q4.c -o Q4 && ./Q4
gcc Q5.c -o Q5 && ./Q5







