/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0206de58 from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_0206de58.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
extern u32 func_02012658(u16 *p, u16 mask, u32 b, u32 c);
u32 func_02011a10(u8 *param_1, u32 param_2, u16 *param_3) {
    u32 uVar1;
    u8 *puVar2;
    u16 mask;
    u8 t;

    puVar2 = param_1 + 0x1d4 + param_2 * 0x68;
    mask   = (u16) (1 << param_2);
    uVar1  = 0;
    if (puVar2[0] != 2) {
        return uVar1;
    }
    t = puVar2[1];
    if (t == 10) {
        uVar1     = func_02012658(param_3, mask, puVar2[2], t);
        puVar2[0] = 1;
    }
    return uVar1;
}
