/* compiler: 2.0/sp1p5  */
/* func_02020df8 from crafting-mama/src/auto/func_02020df8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0208c398();
extern s32 func_0208c6d8(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, s32 *);
extern M2C_UNK func_0208c424;
s32 func_0208c75c(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 sp4;
    s32 temp_r0;

    temp_r0 = func_0208c6d8(arg0, arg1, arg2, &func_0208c424, &sp4);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_0208c398();
    return sp4;
}
