/* compiler: 2.0/sp1p5  */
/* func_020017e8 from goldeneye-rogue-agent/src/auto/func_020017e8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK data_020bc860;
extern M2C_UNK data_020df2d8;
s32 func_020017e8(void) {
    s32 var_r0;

    if ((*(u8 *) ((s8 *) (&data_020df2d8) + (0))) == 0) {
        return 0;
    }
    if ((*(u8 *) ((s8 *) (&data_020bc860) + (4))) == 2) {
        if ((*(u16 *) ((s8 *) (&data_020df2d8) + (2))) != 0) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    return 1;
}
