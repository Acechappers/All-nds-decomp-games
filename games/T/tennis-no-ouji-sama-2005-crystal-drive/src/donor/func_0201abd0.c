/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0201abd0 from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_0201abd0.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
void func_0201abd0(u8 *p) {
    *(u32 *) p                  = 0;
    *(u32 *) (p + 4)            = 2;
    *(volatile u32 *) (p + 8)   = 0;
    *(volatile u32 *) (p + 0xc) = 0;
    *(u32 *) (p + 0x18)         = 0;
    *(u32 *) (p + 0x20)         = 1;
    *(u32 *) (p + 0x1c)         = 0;
}
