/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02019b2c from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_02019b2c.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
extern void func_0201abd0(u8 *);
void func_02019b2c(u8 *p) {
    func_0201abd0(p);
    *(u32 *) (p + 0x30) = 0;
    *(u32 *) (p + 0x34) = 0;
    *(u32 *) (p + 0x38) = 1;
    *(u32 *) (p + 0x3c) = 1;
    *(u32 *) (p + 0x40) = 0;
    *(u32 *) (p + 0x44) = 0;
    *(u16 *) (p + 0x48) = 0;
    *(u16 *) (p + 0x4a) = 0;
}
