/* compiler: 1.2/sp2p3  */
/* func_0200f124 from code-lyoko/src/auto/func_0200f124.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020775fc(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
extern void func_0207775c(void *);
s32 func_02077530(s32 arg0, s32 arg1) {
    u8 sp0[76];

    func_0207775c(sp0);
    if (func_020775fc((s32) sp0, arg1, arg0, 0) != 0) {
        return 1;
    }
    return 0;
}
