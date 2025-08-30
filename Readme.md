This is a sorting algorithm I came up with, I find it pretty cool but it is only really optimal in specific scenarios.
I wouln't be suprised if someone has already came up with this but I haven't found any others.


Being lazy V1 only works for lists with a len in 32bit.

= Main idea

This algorithm is based on countsort but using the top of the integer as a hash. This only works if the numbers are fully random bit by bit.
For an 8 bit example:
With a list of length 10 (0b1010) we make a hasmap of the smallest larger power of 2, 16 (0b10000) and using the hash 0b11110000 and you shift by 4. It is therefore order preserving.
