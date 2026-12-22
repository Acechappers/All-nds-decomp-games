/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02013650 from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_02013650.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
extern u8 data_02042a68[];
extern u32 func_02014670(u32);
extern void func_020146c8(u32);
extern u8 *func_02014d34(u32);
u32 func_02013650(void) {
    u8 *p = *(u8 **) (*(u8 **) (data_02042a68 + 0x14) + 0x104);
    u8 *q;
    if (func_02014670(8) == 0) {
        *(u8 *) p = 8;
        func_020146c8(0);
        return 0;
    }
    q = func_02014d34(0);
    if (*(u8 *) (q + 1) == 1) {
        return *(u8 *) (q + 2);
    }
    return 0;
}
