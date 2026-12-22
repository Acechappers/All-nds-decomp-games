/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02014e64 from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_02014e64.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned int u32;
extern void func_02015f5c(void);
extern u32 func_02015f40(u32 a0);
extern u32 func_0201745c(void);
u32 func_02014e64(u32 a0) {
    u32 r;
    u32 v;

    r = 0;
    func_02015f5c();
    v = func_0201745c();
    switch (v) {
        case 7:
            r = 2;
            break;
        case 1:
            if (func_02015f40(a0) == 0) {
                r = 2;
            }
            break;
        case 5:
            r = 1;
            break;
        case 0:
        case 2:
        case 3:
        case 4:
        case 6:
            break;
    }
    return r;
}
