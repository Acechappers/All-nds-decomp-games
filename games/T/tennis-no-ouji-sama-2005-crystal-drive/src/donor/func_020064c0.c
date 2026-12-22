/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020064c0 from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_020064c0.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef signed int s32;
extern u8 data_02042a68[];
extern void func_0201e5f8(u8 *, s32, s32, s32, s32);
void func_020064c0(s32 sel, s32 arg) {
    u8 *p = *(u8 **) (data_02042a68 + 8);

    func_0201e5f8(p + 0x94, sel ? 3 : 2, -1, -1, arg);
}
