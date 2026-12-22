/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* Ov008_SetHandlerA from https://github.com/Yokimitsuro/khdays-decomp src/overlays/scenes/ov008_camp_menu/Ov008_SetHandlerA.c
 * (license: CC0-1.0), reused by tools/donor_match.py */
extern int data_020e0e18[];
int func_0208e884(int value) {
    data_020e0e18[0] = value;
    return 1;
}
