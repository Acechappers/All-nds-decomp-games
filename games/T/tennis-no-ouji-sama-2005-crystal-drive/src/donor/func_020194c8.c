/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020194c8 from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_020194c8.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed int s32;
extern s32 func_02019668(u8 *);
u32 func_020194c8(u8 *p) {
    if (!func_02019668(p)) {
        return 0;
    }
    return (u16) (*(u16 *) (p + 2) - *(u16 *) (p + 4) + 1);
}
