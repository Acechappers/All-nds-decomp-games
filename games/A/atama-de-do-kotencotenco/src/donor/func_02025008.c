/* compiler: 2.0/sp1p5 -O4,s */
/* func_0201ad9c from gakuen-alice-waku-waku-happy-friends/src/auto/func_0201ad9c.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_02025080(M2C_UNK, s32);
s32 func_02025008(M2C_UNK arg0, s32 *arg1) {
    s32 temp_r0;

    temp_r0 = func_02025080(arg0, 0x5343524E);
    if (temp_r0 != 0) {
        *arg1 = temp_r0 + 8;
        return 1;
    }
    *arg1 = 0;
    return 0;
}
