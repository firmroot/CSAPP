// Truncate 4 bit value too 3 bit value
//
// unsigned truncate:
// bit vector x truncated to  k bits x'
// x' = x mod 2^k
// 
// signed truncate:
// x' = U2Tk(x mod 2^k)
// e.g. U2T3(-4 mod 8) -> U2T3(4)
//       hex                  unsigned                  two's complement
// original truncated   original truncated            original truncated
// 1           1          1       1 % 2^3 = 1          1         1
// 3           3          3       3 % 8 = 3            3         3
// 5           5          5       5 % 8 = 5            5         5
// C           4         12      12 % 8 = 4           -4         4
// E           6         14      14 % 8 = 6           -2         6
