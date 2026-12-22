/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0200919c from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_0200919c.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
extern u8 data_02042a68[];
void func_0200919c(u32 a0, u8 a1, u8 a2, u8 a3) {
    *(u8 *) (*(u8 **) (data_02042a68 + 0x10) + a0 * 4 + 0x120) = a1;
    *(u8 *) (*(u8 **) (data_02042a68 + 0x10) + a0 * 4 + 0x121) = a2;
    *(u8 *) (*(u8 **) (data_02042a68 + 0x10) + a0 * 4 + 0x122) = a3;
}
