/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0200fdf4 from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_0200fdf4.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef struct {
    u32 v[4];
} V;
extern u8 data_02042a68[];
void func_0200fdf4(u32 a0, V *dst) {
    u8 *p = *(u8 **) (*(u8 **) (data_02042a68 + 0x10) + 0x154);
    *dst  = *(V *) (p + a0 * 0x10 + 0x24c);
}
