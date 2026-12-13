/*
 * (a<<k) + b, where k=[0-3]
 *
 * when b = a
 * a << 0 + a =  2a
 * a << 1 + a =  3a
 * a << 2 + a =  5a
 * a << 3 + a =  9a
 *
 *
 * when b = 0
 * a << 0 = a
 * a << 1 = 2a
 * a << 2 = 4a
 * a << 3 = 8a
 *
 *
 * we can compute multiples of 1,2,3,4,5,8,9
 * /
