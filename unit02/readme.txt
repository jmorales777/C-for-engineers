Most important memory segments:
.stack: used by the CPU for localvariable, function argumenst and return values
// divided in stack frames (each function will have it's stack frame)
.data: contains constants, global variables and static data (tdb.cpp)
.code/.text: copy of your code/program (instructions) from the hdd
.heap: managed by the user using malloc functions and free

Pointers:
use * to define a pointer e.g. 
int* pInt;
//this will define a new local variable called pInt 
//with the data type pointer to integer
get teh address of a variable using "&"
//use & to get teh address of a variable 
pInt = &i;
//in this case pInt will be assigned the address of i
Dereference a Pointers
//you can use * to derefereence a pointer 
j= *pInt;
//in this case we can access the memory pointed by pInt and assign the 
//value from that address to jump
 

-breakpoints:
-will break/stop your code execution and present to you details about the current state of your program
-click in front of the line you want to add a breakpoints
-if success you should see a red dot show up 

-use F10 to advance one line in your code while debugging
-use F5 to jump the next breakpoint (the app will run to the next breakpoint)

DEC   BIN   OCT   HEXA
00    0000   00    00
01    0001   01    01
02    0010   02    02
03    0011   03    03
04    0100   04    04
05    0101   05    05
06    0110   06    06
07    0111   07    07
08    1000   10    08 
09    1001         09
10    1010         A
11    1011         B
12    1100  
13    1101
14    1110
15    1111
16
17
18
19

DEC: 2025 = 2*10^3 + ...

A | B | A and B | A or B |
0   0      0        0
0   1      0        1
1   0      0        1
1   1      1        1

