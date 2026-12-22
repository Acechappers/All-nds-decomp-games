/* compiler: 1.2/sp2p3 */
/* func_0205dea4 from children-of-mana/src/auto/func_0205dea4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_0202be54(M2C_UNK *, s32 *);
extern M2C_UNK func_0202c3c8();
extern M2C_UNK func_0202c3c0;
s32 func_0202be18(void) {
    s32 sp0;
    s32 temp_r0;

    temp_r0 = func_0202be54(&func_0202c3c0, &sp0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_0202c3c8();
    return sp0;
}
