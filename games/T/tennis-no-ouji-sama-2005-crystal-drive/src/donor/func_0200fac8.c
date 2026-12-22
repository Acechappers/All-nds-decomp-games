/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0200fac8 from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_0200fac8.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
extern u32 func_0200fe54(void);
extern void func_0200fdf4(u32, void *);
u32 func_0200fac8(u32 a0) {
    u8 buf[0x10];

    if (func_0200fe54() == 0) {
        return 0;
    }
    func_0200fdf4(a0, buf);
    return (*(u16 *) (buf + 4) + *(u16 *) (buf + 6) + *(u16 *) (buf + 8)) != 0;
}
