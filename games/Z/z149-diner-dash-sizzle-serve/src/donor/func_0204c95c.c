/* compiler: 1.2/sp2p3  */
/* func_020144f8 from code-lyoko/src/auto/func_020144f8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02043a98(M2C_UNK *, u16 *, M2C_UNK);
extern s32 func_02043b4c(M2C_UNK *, u16 **, M2C_UNK);
extern M2C_UNK func_02043f20(u16 *, M2C_UNK);
extern M2C_UNK data_020e6ed0;
u16 *func_0204c95c(void) {
    u16 *sp0;

    if (func_02043b4c(&data_020e6ed0, &sp0, 0) == 0) {
        return ((void *) 0);
    }
    func_02043f20(sp0, 2);
    if (*sp0 & 0x8000) {
        return sp0;
    }
    func_02043a98(&data_020e6ed0, sp0, 1);
    return ((void *) 0);
}
