/* compiler: 2.0/sp1p5  */
/* GXS_LoadBGPltt from blue-dragon-awakened-shadow/src/auto/GXS_LoadBGPltt.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern void func_02053dd0(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
extern void func_01ff8c08(M2C_UNK, M2C_UNK, M2C_UNK);
extern s32 data_020c4e14;
void func_020535e4(s32 arg0, s32 arg1, s32 arg2) {
    if ((data_020c4e14 != -1) && ((u32) arg2 > 0x1CU)) {
        func_02053dd0(data_020c4e14, arg0, arg1 + 0x05000400, arg2);
        return;
    }
    func_01ff8c08(arg0, arg1 + 0x05000400, arg2);
}
