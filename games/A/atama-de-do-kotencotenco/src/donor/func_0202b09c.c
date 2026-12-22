/* compiler: 2.0/sp1p5  */
/* func_0208d790 from dr-kawashima-s-brain-training-how-old-is/src/donor/func_0208d790.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef unsigned char u8;
u8 func_0202b09c(u8 **arg0) {
    u8 *temp_r1;
    u8 temp_ret;

    temp_r1 = *arg0;
    *(u8 *) (temp_r1 + 1);
    temp_ret = *temp_r1;
    *arg0    = temp_r1 + 1;
    return temp_ret;
}
