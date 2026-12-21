/* compiler: 2.0/sp1p5  */
/* SingleWaveDisposeCallback from blue-dragon-awakened-shadow/src/auto/SingleWaveDisposeCallback.c (same code in another game
 * of this workspace), reused by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020083c0(s32, s32);
extern M2C_UNK func_0200916c(M2C_UNK, M2C_UNK, M2C_UNK);
extern s32 func_020091a0(M2C_UNK, M2C_UNK);
void func_02021d64(s32 arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    if (arg0 == func_020091a0(arg2, arg3)) {
        func_0200916c(arg2, arg3, 0);
    }
    func_020083c0(arg0, arg0 + arg1);
}
