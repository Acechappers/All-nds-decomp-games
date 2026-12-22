/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02013004 from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_02013004.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
extern u8 data_02042a68[];
extern void func_02026b88(u32, u32, u32);
void func_02013004(u32 a0, u32 a1) {
    u8 *p           = *(u8 **) (*(u8 **) (data_02042a68 + 0x14) + 0x104);
    *(u8 *) (p + 1) = a0;
    if (*(u8 *) (p + 1) != 1) {
        return;
    }
    func_02026b88(a1, (u32) (p + 2), 8);
}
