/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020193fc from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_020193fc.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed int s32;
extern u32 func_020195c0(u32, u32);
void func_020193fc(u32 a0, s32 *a1, u32 a2) {
    u8 *p               = (u8 *) func_020195c0(a0, a2);
    *(u16 *) (p + 6)    = a1[0] >> 4;
    *(u16 *) (p + 0xe)  = a1[1] >> 4;
    *(u16 *) (p + 0x16) = a1[2] >> 4;
    *(u16 *) (p + 0x1e) = a1[3] >> 4;
}
