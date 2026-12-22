/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02010280 from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_02010280.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef signed int s32;
extern u8 data_02042a68[];
typedef struct {
    u8 b[8];
} Blk;
void func_02010280(s32 a0, u8 *a1) {
    u8 *p = *(u8 **) (*(u8 **) (data_02042a68 + 0x10) + 0x158) + a0 * 8 + 0x24;

    *(Blk *) p = *(Blk *) a1;
}
