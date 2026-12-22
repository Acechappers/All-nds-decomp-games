/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02006c10 from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_02006c10.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
extern u8 data_02042a68[];
typedef struct {
    u8 b[12];
} Blk;
void func_02006c10(u8 *a0) {
    u8 *p = *(u8 **) (data_02042a68 + 0x10) + 0xbc;

    *(Blk *) a0 = *(Blk *) p;
}
