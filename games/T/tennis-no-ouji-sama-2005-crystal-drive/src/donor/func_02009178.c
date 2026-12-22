/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02009178 from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_02009178.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
extern u8 data_02042a68[];
void func_02009178(u32 a0) {
    u32 *p = (u32 *) (*(u8 **) (data_02042a68 + 0x10));
    *p     = (*p & ~2) | ((a0 & 1) << 1);
}
