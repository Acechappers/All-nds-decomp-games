/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020303a0 from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_020303a0.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed int s32;
extern u32 func_02021a7c(void);
extern s32 func_0202195c(s32, s32, s32);
extern void func_0200a8c0(u32, s32);
extern u32 func_020236d8(void *, s32, s32, s32, s32);
s32 func_02023a94(void (*cb)(u16 *)) {
    u8 *h = (u8 *) func_02021a7c();
    s32 r;
    u16 msg[2];

    r = func_0202195c(2, 9, 0xa);
    if (r != 0) {
        return r;
    }
    func_0200a8c0(*(u32 *) (h + 4) + 0x10, 4);
    if (*(u32 *) (*(u32 *) (h + 4) + 0x10) == 0) {
        return 3;
    }
    *(u32 *) (h + 0x13c) = 1;
    r                    = func_020236d8(h + 0x140, 8, 0xffff, 2, 1);
    msg[1]               = r;
    msg[0]               = 0x15;
    cb(msg);
    return 2;
}
