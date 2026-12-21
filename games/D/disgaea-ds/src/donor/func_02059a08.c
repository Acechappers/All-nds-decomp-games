/* compiler: 2.0/sp1p5  */
/* func_0203f898 from blue-dragon-plus/src/auto/func_0203f898.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02059438();
extern s32 func_0205995c(M2C_UNK *, s32 *);
extern M2C_UNK func_02059478;
s32 func_02059a08(void) {
    s32 sp0;
    s32 temp_r0;

    temp_r0 = func_0205995c(&func_02059478, &sp0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_02059438();
    return sp0;
}
