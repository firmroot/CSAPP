/*
 * Multiplication is slow operation so compiler tries to optimize it
 * with replacing it with combinations of shift and addition operations.
 *
 * Multiplication by a power of 2:
 * x << k
 *
 * e.g 11 * 4 = 44
 * 1011 << 2 = 101100
 * 
 * LEA instruction:
 * (a << k) + b
 * This can only do constants 1,2,3,4,5,8,9
 *
 *
 * What if we want to do x * K?
 * for example x * 14
 * compiler can present 14 as [(0...0)(111)(0)]
 * where n = 3 (bit start)
 * where m = 1 (bit end, not including)
 * then we can calculate:
 * (x<<(n+1)) - (x<<m)
 * now replace variables
 * x<<4 - x<<1
 * let's use x = 1
 * 1<<4 - 1<<
 * = 16 - 2
 * Great!
 * 
 * How can we modify (x<<(n+1)) - (x<<m) when n is most significant bit?
 * when n = w - 1
 * then (x<<n+1) becomes (x<<n) which is 0
 * formula is simply - (x<<m)
 *
 */
