/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02028c98 from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_02028c98.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
extern u32 func_02081c04(void);
extern void func_02081c18(u32 a0);
extern void func_0207cc64(u8 *a0);
extern void func_020803a8(u8 *a0);
void func_0207bfa0(u8 *a0, u32 a1) {
    u32 h = func_02081c04();

    func_0207cc64(a0);
    *(u32 *) (a0 + 0xc) &= ~0xf;
    *(u32 *) (a0 + 0x14) = a1;
    func_020803a8(a0 + 0x18);
    func_02081c18(h);
}
