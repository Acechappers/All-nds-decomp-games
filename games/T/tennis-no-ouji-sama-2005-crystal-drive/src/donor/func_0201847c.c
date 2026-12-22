/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0201847c from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_0201847c.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
extern void func_02029c8c(void *);
extern u32 func_02029930(void *, u32);
extern u32 func_020298e4(void *);
u32 func_0201847c(u32 a0) {
    u8 buf[0x44];
    u32 r = 0;

    func_02029c8c(buf);
    if (func_02029930(buf, a0) != 0) {
        u8 *p = *(u8 **) (buf + 8);
        r     = *(u32 *) (p + 0x58) + *(u32 *) (buf + 0x20);
        func_020298e4(buf);
    }
    return r;
}
