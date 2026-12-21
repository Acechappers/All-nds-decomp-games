/* compiler: 1.2/sp2p3  */
/* func_020613c4 from children-of-mana/src/auto/func_020613c4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020aa6a4(void *, M2C_UNK);
extern s32 func_020b2a60(M2C_UNK, M2C_UNK, M2C_UNK);
extern void *func_020b2b80();
s32 func_020b31a0(void) {
    s32 var_r5;
    u16 temp_r5;
    void *temp_r1;
    void *temp_r1_2;
    void *temp_r1_3;
    void *temp_r4;

    temp_r4 = func_020b2b80();
    if (func_020b2a60(2, 7, 8) != 0) {
        return 0;
    }
    func_020aa6a4((*(void **) ((s8 *) (temp_r4) + (4))) + 0xC, 4);
    temp_r1 = (*(void **) ((s8 *) (temp_r4) + (4)));
    if ((*(s32 *) ((s8 *) (temp_r1) + (0xC))) == 1) {
        return 0;
    }
    func_020aa6a4(temp_r1 + 0x184, 2);
    temp_r1_2 = (*(void **) ((s8 *) (temp_r4) + (4)));
    if ((*(u16 *) ((s8 *) (temp_r1_2) + (0x184))) == 0) {
        var_r5 = 1;
    } else {
        var_r5 = 0;
    }
    func_020aa6a4(temp_r1_2 + 0x190, 2);
    temp_r1_3 = (*(void **) ((s8 *) (temp_r4) + (4)));
    temp_r5   = (*(u16 *) ((s8 *) (temp_r1_3) + (0x190)));
    if (var_r5 != 1) {
        return ((temp_r5 + 0x51) & ~0x1F) * 2;
    }
    func_020aa6a4(temp_r1_3 + 0xF4, 2);
    return ((((temp_r5 + 0xC) * (*(u16 *) ((s8 *) ((*(void **) ((s8 *) (temp_r4) + (4)))) + (0xF4)))) + 0x29) & ~0x1F) * 2;
}
