/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02004e08 from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_02004e08.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed int s32;
extern u8 data_02042a68[];
u32 func_02004e08(void) {
    u8 *p                = *(u8 **) (data_02042a68 + 0x10);
    u32 s                = *(u32 *) (p + 0x14c) * 0x343fd + 0x269ec3;
    *(u32 *) (p + 0x14c) = s;
    return (u16) (0x7fff & ((s32) * (u32 *) (p + 0x14c) >> 16));
}
