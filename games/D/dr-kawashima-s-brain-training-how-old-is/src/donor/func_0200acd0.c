/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02029a5c from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_02029a5c.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
extern void func_0200aee8(void *);
extern u32 func_0200ad94(void *, u32, u32, u32);
u32 func_0200acd0(u32 a0, u32 a1) {
    u8 buf[0x44];
    func_0200aee8(buf);
    return func_0200ad94(buf, a1, a0, 0) != 0;
}
