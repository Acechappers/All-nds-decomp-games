/* compiler: 2.0/sp1p5  */
/* DisposeCallback from blue-dragon-awakened-shadow/src/auto/DisposeCallback.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_0207c148();
extern M2C_UNK func_0207c15c(s32);
extern s32 func_0209bda8(s32);
extern s32 func_0209b95c(M2C_UNK);
extern M2C_UNK func_0209b940(M2C_UNK, M2C_UNK);
void func_020a229c(s32 arg0, s32 arg1, M2C_UNK arg2) {
    s32 temp_r4;
    s32 temp_r5;

    if (arg1 == 0) {
        return;
    }
    temp_r5 = func_0207c148();
    temp_r4 = func_0209bda8(arg1);
    if (arg0 == func_0209b95c(arg2)) {
        func_0209b940(arg2, 0);
    }
    func_0209bda8(temp_r4);
    func_0207c15c(temp_r5);
}
