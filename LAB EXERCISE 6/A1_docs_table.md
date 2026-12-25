# Lab 6, Task A1 - Read the docs table
`MUHAMMAD AZRI BIN AHMAD DALIMI A26CS0211 `

Source: https://en.cppreference.com (search for the function name; the page starts with "Defined in header ...").
Write the signature with the return type first. A gotcha is something that surprised you or that the page warns about.

| Function | Header | Signature (return type first) | One gotcha |
|---|---|---|---|
| sqrt (worked example) | `<cmath>` | `double sqrt(double x)` | A negative argument gives NaN, not a crash |
| pow |`<cmath>` | `double pow ( double base, double exp )` |Negative base with a non-integer exponent, e.g. pow(-8, 1.0/3), gives NaN, not -2|
| fabs |`<cmath>`  |`double abs( double x )` | |
| floor | `<cmath>` |`double floor ( double x )` | |
| ceil |`<cmath>`  |`double ceil ( double x )` | |
| round |`<cmath>`  |`double round ( double x )` | |
| toupper |`<cctype>` |`int toupper( int ch )` | |
| isalpha |`<cctype>` |`int isalpha( int ch )` | |
| isdigit |`<cctype>` |`int isdigit( int ch )` | |
| strlen |`<cstring>` |`size_t strlen( const char* str )` | |
| strcmp |`<cstring>` |`int strcmp( const char* lhs, const char* rhs )` | |
| strcpy |`<cstring>` |`char* strcpy( char* dest, const char* src )` | |
| atoi |`<cstdlib>` |`int atoi( const char* str )` | |
| atol |`<cstdlib>` |`long atol( const char* str )` | |
| rand |`<cstdlib>` |`int rand()` | |
| srand |`<cstdlib>` |`void srand( unsigned seed )` | |
| time |`<ctime>` |`time_t time( time_t* arg )` | |
