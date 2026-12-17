/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0203030c from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_0203030c.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed int s32;
extern u32 func_02021a7c(void);
extern s32 func_0202195c(s32, s32, s32);
extern void func_0200a8c0(u32, s32);
extern u32 func_0202361c(void *);
s32 func_02023a00(void (*cb)(u16 *)) {
    u8 *h = (u8 *) func_02021a7c();
    s32 r;
    u32 v;
    u16 msg[4];

    r = func_0202195c(2, 9, 0xa);
    if (r != 0) {
        return r;
    }
    func_0200a8c0(*(u32 *) (h + 4) + 0x18, 4);
    if (*(u32 *) (*(u32 *) (h + 4) + 0x18) == 0) {
        return 3;
    }
    v                    = func_0202361c(h + 0x140);
    *(u32 *) (h + 0x13c) = 0;
    msg[1]               = v;
    msg[0]               = 0x16;
    cb(msg);
    return 2;
}
