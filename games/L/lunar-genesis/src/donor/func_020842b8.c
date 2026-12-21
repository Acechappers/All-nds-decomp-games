/* compiler: 1.2/sp2p3  */
/* func_02106e40 from sims-2-the/src/auto/func_02106e40.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_020825dc(M2C_UNK, M2C_UNK, M2C_UNK);
extern void *func_020826fc();
extern s16 func_02083f34(void *);
s32 func_020842b8(M2C_UNK (*arg0)(s16 *)) {
    volatile s16 buf[3];
    u8 *temp_r4;
    s32 temp_r0;
    s16 res;

    temp_r4 = (u8 *) func_020826fc();
    temp_r0 = func_020825dc(2, 9, 0xA);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    if (*(s32 *) (temp_r4 + 0x15C) == 0) {
        return 3;
    }
    res                        = func_02083f34(temp_r4 + 0x160);
    *(s32 *) (temp_r4 + 0x15C) = 0;
    buf[1]                     = res;
    buf[0]                     = 0x16;
    arg0((s16 *) buf);
    return 2;
}
