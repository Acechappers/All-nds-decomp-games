/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0200ffa8 from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_0200ffa8.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
extern u8 data_02042a68[];
extern u8 data_0203d06c[];
u32 func_0200ffa8(u32 a0) {
    if (*(u8 *) (data_0203d06c + a0 * 0x18) & 4) {
        a0--;
    }
    return *(u8 *) (*(u8 **) (*(u8 **) (data_02042a68 + 0x10) + 0x154) + a0 + 0x20c);
}
