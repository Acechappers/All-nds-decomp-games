/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02006000 from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_02006000.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned short u16;
typedef unsigned int u32;
extern u32 func_02024b04(u32 a0);
extern void func_0202cc24(u32 a0);
extern u32 func_0202d144(void);
extern int func_0202d22c(u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5);
extern void func_0202cc14(u32 a0);
extern void func_02024b5c(u32 a0);
int func_02006094(u32 a0, u32 a1, u32 a2) {
    u32 x = func_02024b04(a0);
    u16 h;
    int r;

    if (x == (u32) -3) {
        return 0;
    }
    h = (u16) x;
    func_0202cc24(h);
    if ((func_0202d144() & 0xff) == 1) {
        r = func_0202d22c(a0, a1, a2, 0, 0, 0);
    } else {
        r = 0;
    }
    func_0202cc14(h);
    func_02024b5c(h);
    return r;
}
