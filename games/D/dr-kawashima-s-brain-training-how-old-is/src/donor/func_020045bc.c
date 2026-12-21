/* compiler: 2.0/sp1p5  */
/* GX_LoadOAM from blue-dragon-awakened-shadow/src/auto/GX_LoadOAM.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern void func_020075a4(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
extern void func_02007a04(M2C_UNK, M2C_UNK, M2C_UNK);
extern s32 data_020cb184;
void func_020045bc(s32 arg0, s32 arg1, s32 arg2) {
    if ((data_020cb184 != -1) && ((u32) arg2 > 0x30U)) {
        func_020075a4(data_020cb184, arg0, arg1 + 0x07000000, arg2);
        return;
    }
    func_02007a04(arg0, arg1 + 0x07000000, arg2);
}
