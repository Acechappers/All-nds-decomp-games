/* GX_ResetBankForOBJExtPltt from blue-dragon-awakened-shadow/src/auto/GX_ResetBankForOBJExtPltt.c (same code in another game
 * of this workspace), reused by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020a522c(M2C_UNK *);
extern M2C_UNK data_020dad20;
void _ZN5Nitro13func_02060fc0Ev(void) {
    *(s32 *) 0x04000000 &= ~0x80000000;
    func_020a522c(&data_020dad20);
}
