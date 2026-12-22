/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02019480 from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_02019480.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
extern u32 func_020195dc(u32, u32);
u32 func_02019480(u32 a0) {
    return func_020195dc(*(u32 *) ((u8 *) a0), *(u16 *) ((u8 *) a0 + 4));
}
