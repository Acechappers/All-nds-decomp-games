/* compiler: 1.2/sp2p3  */
/* func_0205dea4 from children-of-mana/src/auto/func_0205dea4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_0200be8c(M2C_UNK *, s32 *);
extern M2C_UNK func_0200c498();
extern M2C_UNK func_0200c490;
s32 func_0200be50(void) {
    s32 sp0;
    s32 temp_r0;

    temp_r0 = func_0200be8c(&func_0200c490, &sp0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_0200c498();
    return sp0;
}
