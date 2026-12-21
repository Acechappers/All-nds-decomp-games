/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* Sign from https://github.com/Yokimitsuro/khrecoded-decomp src/calls/Sign.c (license: CC0-1.0), reused by
 * tools/donor_match.py */
typedef int s32;
s32 func_0206971c(s32 value) {
    if (value == 0) {
        return 0;
    }
    return value > 0 ? 1 : -1;
}
