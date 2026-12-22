/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02006584 from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_02006584.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed int s32;
extern u8 data_02042a68[];
extern void func_0201c58c(void *, s32);
void func_02006584(s32 arg) {
    u8 *p = *(u8 **) (data_02042a68 + 8);

    func_0201c58c(p + 0x8c, arg);
    *(u32 *) (p + 0xa0) = 0xffffffff;
}
