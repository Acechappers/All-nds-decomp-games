/* compiler: 1.2/sp2p3  */
/* func_020144f8 from code-lyoko/src/auto/func_020144f8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02005718(M2C_UNK *, u16 *, M2C_UNK);
extern s32 func_020057cc(M2C_UNK *, u16 **, M2C_UNK);
extern M2C_UNK func_02005b34(u16 *, M2C_UNK);
extern M2C_UNK data_020e7d30;
u16 *func_0200e760(void) {
    u16 *sp0;

    if (func_020057cc(&data_020e7d30, &sp0, 0) == 0) {
        return ((void *) 0);
    }
    func_02005b34(sp0, 2);
    if (*sp0 & 0x8000) {
        return sp0;
    }
    func_02005718(&data_020e7d30, sp0, 1);
    return ((void *) 0);
}
