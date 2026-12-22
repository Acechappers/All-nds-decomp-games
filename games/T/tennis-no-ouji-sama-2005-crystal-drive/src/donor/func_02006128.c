/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02006128 from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_02006128.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
extern u8 data_02042a68[];
extern void func_02026a04(u32, u32, u32);
void func_02006128(void) {
    volatile u32 v = 0;
    func_02026a04(v, *(u32 *) (*(u32 *) (data_02042a68 + 0x10) + 0x15c), 0x400);
}
