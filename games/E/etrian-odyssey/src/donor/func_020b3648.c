/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* GetMasterBrightnessSub from https://github.com/Yokimitsuro/khdays-decomp src/engine/GetMasterBrightnessSub.c (license:
 * CC0-1.0), reused by tools/donor_match.py */
extern int data_020f2dfc;
int func_020b3648(void) {
    return *(signed char *) ((char *) &data_020f2dfc + 1);
}
