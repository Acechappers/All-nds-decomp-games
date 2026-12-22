/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020056b8 from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_020056b8.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
extern u8 data_02042a68[];
typedef struct {
    u32 v[155];
} B;
extern u32 func_02005734(u32);
u32 func_020056b8(B *dst) {
    u8 *p = *(u8 **) (*(u8 **) (data_02042a68 + 0x10) + 0x15c);
    if (func_02005734(2) == 0) {
        return 0;
    }
    if (*(u8 *) p == 0) {
        return 0;
    }
    *dst = *(B *) p;
    return 1;
}
