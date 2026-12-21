/* compiler: 2.0/sp1p5  */
/* GX_ResetBankForOBJExtPltt from blue-dragon-awakened-shadow/src/auto/GX_ResetBankForOBJExtPltt.c (same code in another game
 * of this workspace), reused by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020a5448(M2C_UNK *);
extern M2C_UNK data_020dad20;
void func_020a53d8(void) {
    *(s32 *) 0x04000000 &= ~0x80000000;
    func_020a5448(&data_020dad20);
}
