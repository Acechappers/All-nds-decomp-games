/* compiler: 2.0/sp1p5  */
/* func_0200a8d4 from crafting-mama/src/auto/func_0200a8d4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef long s32;
extern s32 func_020081d4(s32, s32);
extern s32 func_02010b38();
s32 func_0200829c(s32 arg0) {
    s32 temp_r0;
    s32 var_r4;
    u8 temp_r1;

    var_r4  = func_02010b38();
    temp_r0 = func_020081d4(arg0, var_r4);
    if (temp_r0 >= 0) {
        temp_r1 = *(s8 *) (arg0 + temp_r0);
        if ((temp_r1 != 0x2F) && (temp_r1 != 0x5C)) {

        } else {
            var_r4                   = temp_r0;
            *(s8 *) (arg0 + temp_r0) = 0;
        }
    }
    return var_r4;
}
