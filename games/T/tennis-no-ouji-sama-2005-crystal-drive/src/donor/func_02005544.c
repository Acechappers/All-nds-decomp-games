/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02005544 from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_02005544.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed int s32;
extern u8 data_02042a68[];
extern void func_02005bf4(s32);
void func_02005544(void) {
    u8 *p;

    func_02005bf4(1);
    p = *(u8 **) (data_02042a68 + 0x10);
    *(u32 *) p |= 0x10;
}
