/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* Ov002_SetHalfword20 from https://github.com/Yokimitsuro/khdays-decomp src/overlays/scenes/ov002_field/Ov002_SetHalfword20.c
 * (license: CC0-1.0), reused by tools/donor_match.py */
#pragma ipa file
void func_020022cc(char *obj) {
    *(short *) (obj + 0x0) = 34;
}
