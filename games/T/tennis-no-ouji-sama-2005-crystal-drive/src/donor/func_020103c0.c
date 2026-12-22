/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020103c0 from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_020103c0.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
extern u8 data_02042a68[];
typedef struct {
    u8 b[8];
} Blk;
void func_020103c0(void) {
    u8 *p = *(u8 **) (*(u8 **) (data_02042a68 + 0x10) + 0x158) + 0x1c;
    u8 *q = *(u8 **) (data_02042a68 + 0x10) + 0xc8;

    *(Blk *) q = *(Blk *) p;
}
