/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02014ed8 from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_02014ed8.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed int s32;
extern u8 data_02042a68[];
extern s32 func_02017360(void);
extern void func_02014f68(void);
s32 func_02014ed8(void) {
    u8 *p = *(u8 **) (*(u8 **) (data_02042a68 + 0x14) + 0x104);
    s32 v;
    u16 a;

    *(u8 *) p        = 0;
    *(u8 *) (p + 1)  = 0;
    *(u16 *) (p + 8) = ~*(u16 *) (*(u8 **) (data_02042a68 + 0x14) + 0x1e);
    *(u16 *) (p + 6) = *(u16 *) (*(u8 **) (data_02042a68 + 0x14) + 0x1e);
    *(u16 *) (p + 2) = *(u16 *) (*(u8 **) (data_02042a68 + 0x14) + 0x1c);
    v                = func_02017360();
    a                = *(u16 *) (*(u8 **) (data_02042a68 + 0x14) + 0x1e);
    if (a == v) {
        func_02014f68();
        *(u8 *) (p + 1) = 2;
        return 1;
    }
    if (a > (a & v)) {
        return 2;
    }
    return 0;
}
