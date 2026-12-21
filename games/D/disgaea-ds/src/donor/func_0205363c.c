/* compiler: 2.0/sp1p5  */
/* GX_LoadOAM from blue-dragon-awakened-shadow/src/auto/GX_LoadOAM.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern void func_02053d60(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
extern void func_01ff8c38(M2C_UNK, M2C_UNK, M2C_UNK);
extern s32 data_020c4e14;
void func_0205363c(s32 arg0, s32 arg1, s32 arg2) {
    if ((data_020c4e14 != -1) && ((u32) arg2 > 0x30U)) {
        func_02053d60(data_020c4e14, arg0, arg1 + 0x07000000, arg2);
        return;
    }
    func_01ff8c38(arg0, arg1 + 0x07000000, arg2);
}
