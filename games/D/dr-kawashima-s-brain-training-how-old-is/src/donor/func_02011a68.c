/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0206debc from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_0206debc.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
extern u32 func_0201275c(u16 *p, u16 mask, u8 x, u32 y);
u32 func_02011a68(u8 *param_1, u32 param_2, u16 *param_3) {
    u32 off;
    u8 *p;
    u32 ret;
    u16 mask;

    ret  = 0;
    off  = param_2 * 0x68;
    p    = param_1 + 0x1d4 + off;
    mask = (u16) (1 << param_2);
    if (p[0] != 2) {
        return ret;
    }
    if (p[1] == 8) {
        ret  = func_0201275c(param_3, mask, p[2], *(u32 *) (p + 0x10));
        p[0] = 1;
    }
    return ret;
}
