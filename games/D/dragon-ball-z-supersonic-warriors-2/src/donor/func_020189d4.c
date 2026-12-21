/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* SetFields30And34 from https://github.com/Yokimitsuro/khrecoded-decomp src/overlays/ov031/calls/SetFields30And34.c (license:
 * CC0-1.0), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef struct {
    u8 pad_00[0x30];
    u32 unk_30;
    u32 unk_34;
} OverlayState;
extern OverlayState *data_020d5fe4;
void func_020189d4(u32 a, u32 b) {
    data_020d5fe4->unk_30 = a;
    data_020d5fe4->unk_34 = b;
}
