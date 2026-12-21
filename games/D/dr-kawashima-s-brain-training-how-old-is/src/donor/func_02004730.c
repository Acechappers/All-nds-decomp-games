/* compiler: 2.0/sp1p5  */
/* GX_LoadBGPltt from blue-dragon-awakened-shadow/src/auto/GX_LoadBGPltt.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern void func_02007534(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
extern void func_020079d4(M2C_UNK, M2C_UNK, M2C_UNK);
extern s32 data_020cb184;
void func_02004730(s32 arg0, s32 arg1, s32 arg2) {
    if ((data_020cb184 != -1) && ((u32) arg2 > 0x1CU)) {
        func_02007534(data_020cb184, arg0, arg1 + 0x05000000, arg2);
        return;
    }
    func_020079d4(arg0, arg1 + 0x05000000, arg2);
}
