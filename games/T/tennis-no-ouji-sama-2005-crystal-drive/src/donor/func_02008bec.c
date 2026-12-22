/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02008bec from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_02008bec.c
 * (license: MIT), reused by tools/donor_match.py */
typedef signed int s32;
extern s32 func_02010150(s32);
s32 func_02008bec(void) {
    s32 i;
    s32 n = 0;

    for (i = 0; i < 0x3c; i++) {
        if (func_02010150(i)) {
            n++;
        }
    }
    return n;
}
