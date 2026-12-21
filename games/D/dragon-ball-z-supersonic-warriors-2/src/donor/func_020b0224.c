/* compiler: 1.2/sp2p3  */
/* func_0205dea4 from children-of-mana/src/auto/func_0205dea4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_020b0260(M2C_UNK *, s32 *);
extern M2C_UNK func_020b07d4();
extern M2C_UNK func_020b07cc;
s32 func_020b0224(void) {
    s32 sp0;
    s32 temp_r0;

    temp_r0 = func_020b0260(&func_020b07cc, &sp0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_020b07d4();
    return sp0;
}
