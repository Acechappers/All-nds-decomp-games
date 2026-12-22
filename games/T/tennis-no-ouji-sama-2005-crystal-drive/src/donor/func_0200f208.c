/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0200f208 from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_0200f208.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
extern u8 data_02042a68[];
extern u32 func_020101b4(u32);
extern void func_02010198(u32, u32);
void func_0200f208(u16 a0) {
    *(u16 *) (*(u8 **) (*(u8 **) (data_02042a68 + 0x10) + 0x154) + 6) = a0;
    if (func_020101b4(0x13) != 0) {
        return;
    }
    if (*(u16 *) (*(u8 **) (*(u8 **) (data_02042a68 + 0x10) + 0x154) + 6) < 0xa) {
        return;
    }
    func_02010198(0x13, 1);
}
