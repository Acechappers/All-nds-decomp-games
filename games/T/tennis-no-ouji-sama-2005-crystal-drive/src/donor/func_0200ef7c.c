/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0200ef7c from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_0200ef7c.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
extern u8 data_0203d06c[];
extern u32 func_02010150(u32);
extern u32 func_0200efd0(u32);
u32 func_0200ef7c(u32 a0) {
    if (func_02010150(a0) != 0 && (*(u8 *) (data_0203d06c + a0 * 0x18) & 1) && func_0200efd0(a0) != 0) {
        return a0 + 1;
    }
    return 0x45;
}
