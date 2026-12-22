/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020051b8 from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_020051b8.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
extern u8 data_02042a68[];
void func_020051b8(u32 a0, u32 a1) {
    u8 *p               = *(u8 **) (data_02042a68 + 0xc);
    *(u32 *) p          = a0;
    *(u32 *) (p + 4)    = a1;
    *(u16 *) (p + 0xc)  = 0;
    *(u32 *) (p + 0x10) = -1;
    *(u32 *) (p + 0x14) = *(u32 *) (p + 0x10);
}
