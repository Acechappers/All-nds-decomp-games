/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0200efd0 from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_0200efd0.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned int u32;
typedef signed int s32;
extern u32 func_020101d0(u32);
u32 func_0200efd0(s32 a0) {
    switch (a0) {
        case 0xf:
            if (func_020101d0(3) != 0) {
                return 1;
            }
            break;
        case 0x1f:
            if (func_020101d0(2) != 0) {
                return 1;
            }
            break;
        case 0x2e:
            if (func_020101d0(1) != 0) {
                return 1;
            }
            break;
        case 0x30:
            if (func_020101d0(0) != 0) {
                return 1;
            }
            break;
    }
    return 0;
}
