/* compiler: 1.2/sp2p3  */
/* func_02063718 from children-of-mana/src/auto/func_02063718.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02006878(void);
extern M2C_UNK func_02007c50(void);
extern void func_02007c64(M2C_UNK);
s32 func_02008bf8(void) {
    s32 temp_r0;
    s32 temp_r4;

    if (func_02006878() == 0) {
        return 1;
    }
    temp_r0             = func_02007c50();
    *(s32 *) 0x04FFF200 = 0x10;
    temp_r4             = *(s32 *) 0x04FFF200;
    func_02007c64(temp_r0);
    if (temp_r4 != 0) {
        return 1;
    }
    return 0;
}
