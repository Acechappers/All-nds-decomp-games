/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02029134 from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_02029134.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
extern u32 func_02007b24(u32, u32, u32);
void func_0200a3bc(u32 a0) {
    u32 t0                    = func_02007b24(a0, 0x0, 0x50);
    *(u16 *) ((u8 *) a0 + 12) = 0x0;
    *(u16 *) ((u8 *) a0 + 14) = 0x0;
}
