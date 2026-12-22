/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02019504 from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_02019504.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed int s32;
extern void func_020269b8(u16, u16 *, s32);
void func_02019504(u16 *a0, s32 a1, s32 a2) {
    volatile u16 n = 0xffff;
    func_020269b8(n, (u16 *) ((u8 *) a0 + a1 * 2), (a2 - a1) * 2);
}
