/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020145b8 from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_020145b8.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef signed int s32;
extern u8 data_02042a68[];
extern u8 *func_02014d34(void);
s32 func_020145b8(s32 a0, s32 a1) {
    s32 i;
    u8 *b;
    u8 *t;
    u8 v;

    for (i = a1; i < 4; i++) {
        b = *(u8 **) (data_02042a68 + 0x14);
        t = b + i;
        if (t[0x24] == 0xff) {
            continue;
        }
        v = *(u8 *) (func_02014d34() + 1);
        if (v != a0) {
            return 0;
        }
    }
    return 1;
}
