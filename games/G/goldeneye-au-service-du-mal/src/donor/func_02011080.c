/* compiler: 1.2/sp2p3  */
/* func_0205def8 from children-of-mana/src/auto/func_0205def8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_020110bc(M2C_UNK, M2C_UNK, M2C_UNK *, s32 *);
extern M2C_UNK func_0201146c();
extern M2C_UNK func_02011464;
s32 func_02011080(M2C_UNK arg0, M2C_UNK arg1) {
    s32 sp0;
    s32 temp_r0;

    temp_r0 = func_020110bc(arg0, arg1, &func_02011464, &sp0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_0201146c();
    return sp0;
}
