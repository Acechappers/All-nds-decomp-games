/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_020103f8 from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_020103f8.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef struct {
    u32 w0;
    u32 w1;
} P2;
extern u8 data_02042a68[];
void func_020103f8(P2 *a0) {
    u8 *p;

    p                   = *(u8 **) (data_02042a68 + 0x10);
    p                   = *(u8 **) (p + 0x154);
    *(P2 *) (p + 0x4a4) = *a0;
}
