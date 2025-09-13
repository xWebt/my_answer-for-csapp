/*
 * CS:APP Data Lab
 *
 * <Please put your name and userid here>
 *
 * bits.c - Source file with your solutions to the Lab.
 *          This is the file you will hand in to your instructor.
 *
 * WARNING: Do not include the <stdio.h> header; it confuses the dlc
 * compiler. You can still use printf for debugging without including
 * <stdio.h>, although you might get a compiler warning. In general,
 * it's not good practice to ignore compiler warnings, but in this
 * case it's OK.
 */

#if 0
/*
 * Instructions to Students:
 *
 * STEP 1: Read the following instructions carefully.
 */

You will provide your solution to the Data Lab by
editing the collection of functions in this source file.

INTEGER CODING RULES:
 
  Replace the "return" statement in each function with one
  or more lines of C code that implements the function. Your code 
  must conform to the following style:
 
  int Funct(arg1, arg2, ...) {
      /* brief description of how your implementation works */
      int var1 = Expr1;
      ...
      int varM = ExprM;

      varJ = ExprJ;
      ...
      varN = ExprN;
      return ExprR;
  }

  Each "Expr" is an expression using ONLY the following:
  1. Integer constants 0 through 255 (0xFF), inclusive. You are
      not allowed to use big constants such as 0xffffffff.
  2. Function arguments and local variables (no global variables).
  3. Unary integer operations ! ~
  4. Binary integer operations & ^ | + << >>
    
  Some of the problems restrict the set of allowed operators even further.
  Each "Expr" may consist of multiple operators. You are not restricted to
  one operator per line.

  You are expressly forbidden to:
  1. Use any control constructs such as if, do, while, for, switch, etc.
  2. Define or use any macros.
  3. Define any additional functions in this file.
  4. Call any functions.
  5. Use any other operations, such as &&, ||, -, or ?:
  6. Use any form of casting.
  7. Use any data type other than int.  This implies that you
     cannot use arrays, structs, or unions.

 
  You may assume that your machine:
  1. Uses 2s complement, 32-bit representations of integers.
  2. Performs right shifts arithmetically.
  3. Has unpredictable behavior when shifting if the shift amount
     is less than 0 or greater than 31.


EXAMPLES OF ACCEPTABLE CODING STYLE:
  /*
   * pow2plus1 - returns 2^x + 1, where 0 <= x <= 31
   */
  int pow2plus1(int x) {
     /* exploit ability of shifts to compute powers of 2 */
     return (1 << x) + 1;
  }

  /*
   * pow2plus4 - returns 2^x + 4, where 0 <= x <= 31
   */
  int pow2plus4(int x) {
     /* exploit ability of shifts to compute powers of 2 */
     int result = (1 << x);
     result += 4;
     return result;
  }

FLOATING POINT CODING RULES

For the problems that require you to implement floating-point operations,
the coding rules are less strict.  You are allowed to use looping and
conditional control.  You are allowed to use both ints and unsigneds.
You can use arbitrary integer and unsigned constants. You can use any arithmetic,
logical, or comparison operations on int or unsigned data.

You are expressly forbidden to:
  1. Define or use any macros.
  2. Define any additional functions in this file.
  3. Call any functions.
  4. Use any form of casting.
  5. Use any data type other than int or unsigned.  This means that you
     cannot use arrays, structs, or unions.
  6. Use any floating point data types, operations, or constants.


NOTES:
  1. Use the dlc (data lab checker) compiler (described in the handout) to 
     check the legality of your solutions.
  2. Each function has a maximum number of operations (integer, logical,
     or comparison) that you are allowed to use for your implementation
     of the function.  The max operator count is checked by dlc.
     Note that assignment ('=') is not counted; you may use as many of
     these as you want without penalty.
  3. Use the btest test harness to check your functions for correctness.
  4. Use the BDD checker to formally verify your functions
  5. The maximum number of ops for each function is given in the
     header comment for each function. If there are any inconsistencies 
     between the maximum ops in the writeup and in this file, consider
     this file the authoritative source.

/*
 * STEP 2: Modify the following functions according the coding rules.
 * 
 *   IMPORTANT. TO AVOID GRADING SURPRISES:
 *   1. Use the dlc compiler to check that your solutions conform
 *      to the coding rules.
 *   2. Use the BDD checker to formally verify that your solutions produce 
 *      the correct answers.
 */

#endif
// 1
/*
 * bitXor - x^y using only ~ and &
 *   Example: bitXor(4, 5) = 1
 *   Legal ops: ~ &
 *   Max ops: 14
 *   Rating: 1
 * x & y：计算出 x 和 y 的每个位的按位与。如果两个对应的位都是1，则结果是1；否则是0。
~(x & y)：对第1步的结果取按位非。这样，如果第1步的结果是0，则变为1；如果是1，则变为0。
~x：对 x 取按位非。这样 x 中的每个位如果是0，则变为1；如果是1，则变为0。
~y：对 y 取按位非。这样 y 中的每个位如果是0，则变为1；如果是1，则变为0。
~x & ~y：计算出 ~x 和 ~y 的按位与。如果 ~x 和 ~y 的对应位都是1，则结果是1；否则是0。
~(~x & ~y)：对第5步的结果取按位非。这样，如果第5步的结果是0，则变为1；如果是1，则变为0。
最后将第2步和第6步的结果进行按位与运算。
 */
int bitXor(int x, int y)
{
    return ~(x & y) & ~(~x & ~y);
}
/*
 * tmin - return minimum two's complement integer
 *   Legal ops: ! ~ & ^ | + << >>
 *   Max ops: 4
 *   Rating: 1
 * 机器只有32位，对于一个补码来说，第一位为符号位，tmin就是1,然后后面全是0的情况最小，就是1<<31
 */
int tmin(void)
{
    return (1 << 31);
}
// 2
/*
 * isTmax - returns 1 if x is the maximum, two's complement number,
 *     and 0 otherwise
 *   Legal ops: ! ~ & ^ | +
 *   Max ops: 10
 *   Rating: 1
 （错误想法，补码最大的数应该是第一位是0,其余位是1的数字，我想成全1的数字了）初步想法是 ：
 * 把一个数字左移31位就是最高位是1,其余位是0，然后拿另外一个数字等于前面的数字
 * 就是除了第一位是0,其余位是1的数字，两个数字异或就是全1就是最大。（错了）
 *
 * (正确想法，个屁，划掉，不让用左右移）既然是二进制补码，1<<31,加上~0（-1）
 * 第一位是0,其余位是1的情况就是最大的Tmax
 *
 * （都是以二进制补码表示
 * （真正的正确想法）我们先假设传进来的值是Tmax，也就是01111..111,将其加1,就是10000..000,也就是Tmin,
 * 将其中上述两个数字任1取反，和另外一个数字异或，如果得到的数字是0,说明传入的值是Tmax
 */
int isTmax(int x)
{
    // int May_Tmin = x + 1;
    // return !(x ^ (~May_Tmin));
    int y = ~x;
    int y_ = ~y + 1;
    int isZero = !(y ^ 0);
    return !isZero & !(y ^ y_);
}
/*
 * allOddBits - return 1 if all odd-numbered bits in word set to 1
 *   where bits are numbered from 0 (least significant) to 31 (most significant)
 *   Examples allOddBits(0xFFFFFFFD) = 0, allOddBits(0xAAAAAAAA) = 1
 *   Legal ops: ! ~ & ^ | + << >>
 *   Max ops: 12
 *   Rating: 2
 * (想法)既然要一个奇数位全是1的数字去判断，就要消除偶数位的干涉，用一个掩码来搞一下
 * 奇数位全1,偶数位全为0。和传入的数字进行&就能屏蔽偶数位的干涉。
 * 再和掩码进行一个^，如果结果是0,说明符合
 * 超，用不了，dlc报错 Illegal constant (0xAAAAAAAA) (only 0x0 - 0xff allowed)，
 *而且也构造错了，应该构造的是0xEEEEEEEE（奇偶位从1开始，我还以为是从0开始。
 */
int allOddBits(int x)
{
    // int all_oddbits = 0xAAAAAAAA;
    // return !((x & all_oddbits) ^ all_oddbits);
    int mask, y, z;
    mask = 0xEE + (0xEE << 8);
    mask = mask + (mask << 16);
    y = x & mask;
    z = y | (y >> 1);
    return !(~z ^ 0);
}
/*
 * negate - return -x
 *   Example: negate(1) = -1.
 *   Legal ops: ! ~ & ^ | + << >>
 *   Max ops: 5
 *   Rating: 2
 * 直接取反+1没什么好说的
 */
int negate(int x)
{
    return (~x) + 1;
}
// 3
/*
 * isAsciiDigit - return 1 if 0x30 <= x <= 0x39 (ASCII codes for characters '0' to '9')
 *   Example: isAsciiDigit(0x35) = 1.
 *            isAsciiDigit(0x3a) = 0.
 *            isAsciiDigit(0x05) = 0.
 *   Legal ops: ! ~ & ^ | + << >>
 *   Max ops: 15
 *   Rating: 3
 * 一个数字在某个范围当中，就是，减去(下界 - 1)大于0（要是不是闭区间就直接减去下界就ok）,
 * (上界+ 1)减去x也大于0
 * 现在就剩下怎么判断大于还是小于0了，直接>>31就能得到符号位，两个结果取&即可
 */
int isAsciiDigit(int x)
{
    // int l = x + ((~0x2f) + 1);
    // int r = 0x3A + (~x + 1);
    // return !(l >> 31) & !(r >> 31);
    // 判断低 4 位是否在 0~9 范围内
    int is0To9 = !((x & 8) ^ 0) + !((x & 14) ^ 8);
    // 判断高 4 位是否为 3
    int isThree = !((x >> 4) ^ 3);
    return is0To9 & isThree;
}
/*
 * conditional - same as x ? y : z
 *   Example: conditional(2,4,5) = 4
 *   Legal ops: ! ~ & ^ | + << >>
 *   Max ops: 16
 *   Rating: 3
 * 右移31判断符合位即可，如果是1,1 & y，数值不变
 * 如果是0,对0取反，&z即可
 */
int conditional(int x, int y, int z)
{
    // return ((x >> 31) & y) | (~(x >> 31) & z);
    int mask = ~(!(x ^ 0)) + 1;
    return (y & ~mask) + (z & mask);
}
/*
 * isLessOrEqual - if x <= y  then return 1, else return 0
 *   Example: isLessOrEqual(4,5) = 1.
 *   Legal ops: ! ~ & ^ | + << >>
 *   Max ops: 24
 *   Rating: 3
 * 还是先把x减去1(避免x == y的情况，相减得到 0影响结果)
 * 然后两数相减，判断减后的数字的符号位即可
 * ps：怎么写到这里，感觉，rating 3的难度小于rating 1
 * (update : 打脸，之所以觉得简单是因为没有考虑溢出)
 * 当y<0,x>0时，可能出现 y-x>0 负溢出，而当y>0,x<0时，可能出现 y-x<0 正溢出。
 * 判断一下符号位是否相同就能解决这个问题，如果，符号不同，x 是负数，return 1,else rerturn 0;
 *  符号相同的情况就更好处理了，直接判断一下相减的情况后的符号位就行
 */
int isLessOrEqual(int x, int y)
{
    // 没有考虑溢出的版本
    //  int less_one = x + (~0);
    //  int val = y + ((~x) + 1);
    //  return ((val >> 31) ^ 1);
    // 获取符号位
    int signX = (x >> 31) & 1;
    int signY = (y >> 31) & 1;

    // 大小比较
    int z = x + (~y + 1);
    int isLe = !((z & (1 << 31)) ^ (1 << 31)) | !(z ^ 0);

    return (!(~signX & signY)) & ((signX & ~signY) | isLe);
}
// 4
/*
 * logicalNeg - implement the ! operator, using all of
 *              the legal operators except !
 *   Examples: logicalNeg(3) = 0, logicalNeg(0) = 1
 *   Legal ops: ~ & ^ | + << >>
 *   Max ops: 12
 *   Rating: 4
 *  满足−0=0，即0|(∼0+1)得到的结果还是 0。而其他非 0 数按位或自己的相反数，符号位一定会是 1
 *
 */
int logicalNeg(int x)
{
    return ((x | (~x + 1)) >> 31) + 1;
}
/* howManyBits - return the minimum number of bits required to represent x in
 *             two's complement
 *  Examples: howManyBits(12) = 5
 *            howManyBits(298) = 10
 *            howManyBits(-5) = 4
 *            howManyBits(0)  = 1
 *            howManyBits(-1) = 1
 *            howManyBits(0x80000000) = 32
 *  Legal ops: ! ~ & ^ | + << >>
 *  Max ops: 90
 *  Rating: 4
 * 不会，看了一下answer才懂的，好妙
 * 用了一点二分的思想，先去看前16和后16位，再一点一点缩小，8,4,2,1；
 * 草了，c89标准所有的定义必须在函数体的开头声明，其他都会爆错
 */
int howManyBits(int x)
{
  
    int b16, b8, b4, b2, b1, b0;
    int sign = x >> 31;
    // 将 x 转换为正数，这样只要判断最高位 1 出现的位置即可
    x = (sign & ~x) | (~sign & x); // 一个很奇怪的点，先int再用就行，int b16 = xxx

    // int b16, b8, b4, b2, b1, b0;这里定义就会报错
    //   判断高16位是否存在 1，如果有就右移 x
    b16 = (!!(x >> 16)) << 4;
    x >>= b16;

    // 判断高 8 位是否存在 1，如果有就右移 x
    b8 = (!!(x >> 8)) << 3;
    x >>= b8;

    // 判断高 4 位是否存在 1，如果有就右移 x
    b4 = (!!(x >> 4)) << 2;
    x >>= b4;

    // 判断高 2 位是否存在 1，如果有就右移 x
    b2 = (!!(x >> 2)) << 1;
    x >>= b2;

    b1 = !!(x >> 1);
    x >>= b1;

    b0 = x;

    return b16 + b8 + b4 + b2 + b1 + b0 + 1;
}
// float
/*
 * floatScale2 - Return bit-level equivalent of expression 2*f for
 *   floating point argument f.
 *   Both the argument and result are passed as unsigned int's, but
 *   they are to be interpreted as the bit-level representation of
 *   single-precision floating point values.
 *   When argument is NaN, return argument
 *   Legal ops: Any integer/unsigned operations incl. ||, &&. also if, while
 *   Max ops: 30
 *   Rating: 4
 *  f 为非规格化数，也是就是exp 为 0，此时 f 小于 1， uf 算术左移就行
 * f 为规格化数，exp不为0，乘以 2 只需将 exp+1 即可，但是 +1 之后可能使得 exp 变为 0xFF，即发生了溢出
 * 这时候需要返回+∞或者−∞
 */
unsigned floatScale2(unsigned uf)
{
    unsigned sign = uf & 0x80000000;
    unsigned exp = (uf & 0x7f800000) >> 23;
    if (exp == 255)
        return uf;
    if (exp == 0)
        return uf << 1 | sign;
    if (++exp == 255) // 有溢出的情况
        return sign | 0x7f800000;
    return exp << 23 | (uf & 0x807fffff);
}
/*
 * floatFloat2Int - Return bit-level equivalent of expression (int) f
 *   for floating point argument f.
 *   Argument is passed as unsigned int, but
 *   it is to be interpreted as the bit-level representation of a
 *   single-precision floating point value.
 *   Anything out of range (including NaN and infinity) should return
 *   0x80000000u.
 *   Legal ops: Any integer/unsigned operations incl. ||, &&. also if, while
 *   Max ops: 30
 *   Rating: 4
 */
int floatFloat2Int(unsigned uf)
{
    unsigned exp;
    int e, frac;
    // 计算阶码
    exp = (uf & 0x7f800000) >> 23;
    e = exp - 127;

    if (e < 0) // 0或小数直接返回 0
        return 0;

    if (e > 31) // NaN 或者 无穷大
        return 0x80000000;
    frac = (uf & 0x7fffff) | 0x800000; // 尾数

    if (e > 23) // 移动小数点
        frac <<= (e - 23);
    else
        frac >>= (23 - e);

    if (!((uf >> 31) ^ (frac >> 31))) // 符号位不变
        return frac;

    if (frac >> 31) // 符号位变化，且当前符号为负，说明溢出
        return 0x80000000;

    return ~frac + 1; // 符号变化，返回补码
}
/*
 * floatPower2 - Return bit-level equivalent of the expression 2.0^x
 *   (2.0 raised to the power x) for any 32-bit integer x.
 *
 *   The unsigned value that is returned should have the identical bit
 *   representation as the single-precision floating-point number 2.0^x.
 *   If the result is too small to be represented as a denorm, return
 *   0. If too large, return +INF.
 *
 *   Legal ops: Any integer/unsigned operations incl. ||, &&. Also if, while
 *   Max ops: 30
 *   Rating: 4
 * 只要将 exp 加上 x 就行，但是 x 变化范围太大，可能导致 exp 小于 0 或者大于 255
 * 这时候就要返回 0 或 无穷大。
 */
unsigned floatPower2(int x)
{
    int exp = 127 + x;
    if (exp >= 255) // 先判断有没有溢出
        return 0x7f800000u;
    if (exp < 0) // 太小了
        return 0;
    return exp << 23;
}
