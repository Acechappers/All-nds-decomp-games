/* compiler: 1.2/sp2p3  */
/* func_02057e68 from children-of-mana/src/auto/func_02057e68.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern void func_0200761c(M2C_UNK, M2C_UNK);
s32 func_02003184(s32 arg0) {
    if (*(s32 *) 0x04000600 & 0x08000000) {
        return -1;
    }
    func_0200761c(0x04000680, arg0);
    return 0;
}
