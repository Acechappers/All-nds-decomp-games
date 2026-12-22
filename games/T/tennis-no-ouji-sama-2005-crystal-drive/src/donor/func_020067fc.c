/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020067fc from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_020067fc.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
extern u8 data_02042a68[];
extern void func_0201bd1c(void);
void func_020067fc(void) {
    u8 *p = *(u8 **) (data_02042a68 + 8);

    func_0201bd1c();
    *(u32 *) (p + 0xa0) = 0xffffffff;
}
