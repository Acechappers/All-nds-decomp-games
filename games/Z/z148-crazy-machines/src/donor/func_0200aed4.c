/* compiler: 2.0/sp1p5  */
/* func_0203f720 from blue-dragon-plus/src/auto/func_0203f720.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0200aa0c();
extern s32 func_0200ae70(M2C_UNK, M2C_UNK *, s32 *);
extern M2C_UNK func_0200aa90;
s32 func_0200aed4(M2C_UNK arg0) {
    s32 sp0;
    s32 temp_r0;

    temp_r0 = func_0200ae70(arg0, &func_0200aa90, &sp0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_0200aa0c();
    return sp0;
}
