/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* Ov002_StorePairAt0x44 from https://github.com/Yokimitsuro/khdays-decomp
 * src/overlays/scenes/ov002_field/Ov002_StorePairAt0x44.c (license: CC0-1.0), reused by tools/donor_match.py */
#pragma ipa file
void func_0202e4d8(int p, int a, int b) {
    *(int *) (p + 0x44) = a;
    *(int *) (p + 0x48) = b;
}
