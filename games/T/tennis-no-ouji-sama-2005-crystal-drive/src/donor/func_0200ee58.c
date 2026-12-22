/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0200ee58 from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_0200ee58.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned int u32;
extern u32 func_020101d0(u32 a0);
u32 func_0200ee58(u32 a0) {
    switch (a0) {
        case 4:
            if (func_020101d0(0xf) != 0) {
                return 1;
            }
            break;
        case 7:
            if (func_020101d0(0x11) != 0) {
                return 1;
            }
            break;
        case 10:
            if (func_020101d0(0xb) != 0) {
                return 1;
            }
            break;
        case 12:
            if (func_020101d0(8) != 0) {
                return 1;
            }
            break;
        case 15:
            if (func_020101d0(0xc) != 0) {
                return 1;
            }
            break;
    }
    return 0;
}
