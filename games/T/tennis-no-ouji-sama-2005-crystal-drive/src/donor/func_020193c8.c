/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020193c8 from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_020193c8.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned short u16;
typedef unsigned int u32;
extern u16 *func_020195dc(u32, u32);
extern void func_020269b8(u16, u16 *, u32);
void func_020193c8(u32 a0) {
    u16 *p         = func_020195dc(a0, 0);
    volatile u16 n = 0xc0;
    func_020269b8(n, p, 0x400);
}
