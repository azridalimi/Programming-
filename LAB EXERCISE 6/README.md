# Lab 6 log - Predefined functions

Name: MUHAMMAD AZRI BIN AHMAD DALIMI    
Matric: A26CS0211
Date: 19/11/2026
# Task A1 - Read the docs table
`MUHAMMAD AZRI BIN AHMAD DALIMI A26CS0211`  
`AIREL EZARUL BIN ZAMRI A26CS0037`

Source: https://en.cppreference.com (search for the function name; the page starts with "Defined in header ...").
Write the signature with the return type first. A gotcha is something that surprised you or that the page warns about.

| Function | Header | Signature (return type first) | One gotcha |
|---|---|---|---|
| sqrt (worked example) | `<cmath>` | `double sqrt(double x)` | A negative argument gives NaN, not a crash |
| pow |`<cmath>` | `double pow ( double base, double exp )` |Negative base with a non-integer exponent, e.g. pow(-8, 1.0/3), gives NaN, not -2|
| fabs |`<cmath>`  |`double abs( double x )` | If arg is ±∞, +∞ is returned |
| floor | `<cmath>` |`double floor ( double x )` | If arg is ±∞, it is returned, unmodified |
| ceil |`<cmath>`  |`double ceil ( double x )` | If arg is ±0, it is returned, unmodified |
| round |`<cmath>`  |`double round ( double x )` | Rounding halfway cases away from zero, regardless of the current rounding mode |
| toupper |`<cctype>` |`int toupper( int ch )` | The behavior is undefined if the value of ch is not representable as unsigned char and is not equal to EOF |
| isalpha |`<cctype>` |`int isalpha( int ch )` | Non-zero value if the character is an alphabetic character, zero otherwise|
| isdigit |`<cctype>` |`int isdigit( int ch )` | Non-zero value if the character is a numeric character, zero otherwise |
| strlen |`<cstring>` |`size_t strlen( const char* str )` | The behavior is undefined if str is not a pointer to a null-terminated byte string |
| strcmp |`<cstring>` |`int strcmp( const char* lhs, const char* rhs )` | Zero if lhs and rhs compare equal|
| strcpy |`<cstring>` |`char* strcpy( char* dest, const char* src )` | The behavior is undefined if the dest array is not large enough |
| atoi |`<cstdlib>` |`int atoi( const char* str )` |If the converted value falls out of range of corresponding return type, the return value is undefined|
| atol |`<cstdlib>` |`long atol( const char* str )` | If no conversion can be performed, 0 is returned|
| rand |`<cstdlib>` |`int rand()` | rand() is not seeded, it is seeded with a value of 1 at program start |
| srand |`<cstdlib>` |`void srand( unsigned seed )` | Standard practice is to use the result of a call to std::time(0) as the seed |
| time |`<ctime>` |`time_t time( time_t* arg )` | The encoding of calendar time in std::time_t is unspecified, but most systems conform to the POSIX specification |

## A2 - predictions (write BEFORE you run A2_gotchas.cpp)

| Line | My prediction | Actual output | Which cppreference page explains it? |
|---|---|---|---|
| 1 `toupper('a')` | A | 65 |It returns an int. The page’s signature is toupper('a') = int toupper(int 'a');, so the result is 65 as a number, not 'A' as a character|
| 2 `static_cast<char>(toupper('a'))` |A |A|static_cast<char>(65) changes the type. The value stays 65, but now it’s a char instead of an int |
| 3 `floor(-2.5)` and `ceil(-2.5)` |-3 |-3 -2 |With negatives, cutting off the decimal gives -2, but that’s bigger than -2.5, not smaller. So floor has to go to -3. ceil(-2.5) gives the smallest whole number ≥ x. It always moves right |
| 4 `round(2.5)` and `round(-2.5)` |3 |3 -3 |round goes to the nearest whole number |
| 5 `strcmp("tea", "tea")` |0 |0 |compares two C-strings one character at a time, from left to right |
| 6 `strlen("nasi lemak")` |10 |10  |starts at the first character and counts until it reaches null |
| 7 `isdigit('5')` and `isdigit(5)` |0 |1 0 |isdigit('5') in the range, so the result is true, isdigit(5) is not a digit, so the result is false |
| 8 `sqrt(2.0) * sqrt(2.0) == 2.0` |1| 0 |square root 2 never ends. so the result not equal to 2.0 (False) |

## B4 - dice

Counts from three runs in play mode: 175 , 159 , 137
Test mode (seed 42) printed Check: OK both times?  yes 
My count with seed 42 (temporary print line): 152    A classmate on another operating system got: different num

## B6 - predictions (write BEFORE you run B6_convert.cpp)

| Text typed | atoi (my prediction) | atof (my prediction) | Actual atoi | Actual atof |
|---|---|---|---|---|
| `12abc` |12 |12.0 |12 |12 |
| `abc` |0 |0.0 |0 |0 |
| (empty line) |0 |0.0 |0 |0|
| `3.9` |3 |3.0 |3 |3.9 |
| `-8` |8 |8.0 |-8|-8 |

## Sample runs

Paste one sample run for each of B1, B2, B3, B5 under its own heading.
```
B1 - Quadratic.cpp
Enter a, b, c : 1
-3
2
Discriminant = 1

B2 - Geometry.cpp
Enter point A (x1, y1) : 1
2
Enter point B (x2, y2) : 4
6
Distance between A and B : 5
Enter radius : 3
Area of circle : 28.2743

B3 - password.cpp
Enter password (up to 49 characters) : johor 2026
At least 8 characters : PASS
uppercase letter : FAIL
lowercase letter : PASS
digit : PASS
special character : FAIL
Password strength : Medium (3 of 5 rules passed)

B4 - dice.cpp
Mode (1 = test with seed 42, 2 = play with the clock): 1
Doubles: 152
Check: OK (doubles are between 100 and 230)

B5 - palindrome.cpp
Enter a word (up to 49 characters): Katak
The string is a palindrome.

B6 - convert.cpp
Enter text to convert (quit to stop): hi
  atoi gives 0
  atof gives 0
Enter text to convert (quit to stop): quit
```
## Reflection (2 sentences)

Which function surprised you most, and where in the documentation could you have seen it coming?
`The function that surprised me most was toupper('a'). I expected it to print A, but it printed 65`