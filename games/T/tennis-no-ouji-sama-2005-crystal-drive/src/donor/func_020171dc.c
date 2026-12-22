/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020171dc from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_020171dc.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
extern u32 func_02017710(u32);
extern u32 func_020170d0(u32, u32, u32, u32);
extern u8 data_020422f4[];
extern u8 data_02042b28[];
u32 func_020171dc(void) {
    u32 t0                               = func_02017710(0x3);
    *(u16 *) ((u8 *) data_020422f4)      = 0x1;
    *(u16 *) ((u8 *) data_02042b28 + 8)  = 0xffff;
    *(u16 *) ((u8 *) data_02042b28 + 10) = 0xffff;
    return func_020170d0((u32) data_02042b28, (u32) data_020422f4, 0xffff, 0x1);
}
