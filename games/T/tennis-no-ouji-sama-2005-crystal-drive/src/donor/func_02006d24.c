/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02006d24 from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_02006d24.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef struct {
    u32 w[23];
} Blk;
extern u8 data_02042a68[];
void func_02006d24(Blk *dst) {
    u8 *p    = *(u8 **) (data_02042a68 + 0x10);
    Blk *src = *(Blk **) (p + 0x150);

    *dst = *src;
}
