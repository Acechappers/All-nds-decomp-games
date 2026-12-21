/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* GetPanelTransitionMode from https://github.com/Yokimitsuro/khrecoded-decomp
 * src/overlays/ov015/calls/GetPanelTransitionMode.c (license: CC0-1.0), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
extern u8 data_0227c600[];
u32 func_0208f780(void)

{
    return (*(u32 *) (data_0227c600 + 0x50));
}
