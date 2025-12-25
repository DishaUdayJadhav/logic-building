📁 Assignment16 - Pattern Printing Programs in C

This folder contains 5 C programs focused on pattern printing using nested loops and user input. Each program accepts the number of rows and columns from the user and displays a specific pattern based on the logic implemented.

## Program List

### Q1.c
**Description:**  
Displays a left-aligned right-angled triangle of asterisks (`*`), where each row contains an increasing number of stars.  
//Input : 4   4
/*output : 
    *
    *       *
    *       *       *
    *       *       *       *      
    
*/

### Q2.c
**Description:**  
Displays an inverted right-angled triangle of asterisks (`*`), starting with the maximum stars in the first row and decreasing by one in each subsequent row.  
//Input : 4   4
/*output : 
    *       *       *       *
    *       *       *
    *       *       
    *             
    
*/

### Q3.c
**Description:**  
Displays a pattern with `$` on the diagonal,  and `*` otherwise. 
//Input : 5   5
/*output :         $      *       *       *       *
                   *       $       *       *       *
                   *       *       $       *       *
                   *       *       *       $       *
                   *       *       *       *       $
*/

### Q4.c  
//Input : 6   6
/*output : $       *      *        *       *       *
                   *      *                        *
                   *               *               *
                   *                       *       *
                   *       *       *       *       *
*/

### Q5.c
**Description:**  
Displays a number pattern with values starting from the current row number up to the column count, indented appropriately.  
//Input : 4   4
/*output :         1    2   3   4
                        2   3   4
                            3   4
                                4
*/


## Compilation & Execution

You can compile each file using `gcc`:
gcc Q1.c -o Q1
./Q1