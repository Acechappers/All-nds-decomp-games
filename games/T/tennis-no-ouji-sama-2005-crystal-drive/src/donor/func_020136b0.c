/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020136b0 from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_020136b0.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef signed int s32;
extern u8 data_02042a68[];
extern void func_020146c8(s32);
void func_020136b0(u8 v) {
    u8 *p = *(u8 **) (*(u8 **) (data_02042a68 + 0x14) + 0x104);

    func_020146c8(1);
    p[2] = v;
}
