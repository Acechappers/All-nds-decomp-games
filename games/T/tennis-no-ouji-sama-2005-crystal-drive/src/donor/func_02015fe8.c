/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02015fe8 from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_02015fe8.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned short u16;
typedef unsigned int u32;
extern u16 data_02042b40;
extern void func_02025c94(u16 *, u32);
extern u32 func_02015fa0(void);
u32 func_02015fe8(void) {
    if (data_02042b40 & 0x8000) {
        return 1;
    }
    data_02042b40 |= 0x8000;
    func_02025c94(&data_02042b40, 0x18);
    return func_02015fa0();
}
