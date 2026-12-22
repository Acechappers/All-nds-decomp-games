/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02019b1c from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_02019b1c.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
void func_02019b1c(u8 *p, u8 *n) {
    *(u32 *) (n + 0x34) = *(u32 *) (p + 0x30);
    *(u32 *) (p + 0x30) = (u32) n;
}
