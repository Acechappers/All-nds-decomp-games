/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* __fp_trap_dd from https://github.com/sturmds/advance-wars-dual-strike-decomp src/sdk/msl/__fp_trap_dd.c (license: CC0-1.0),
 * reused by tools/donor_match.py */
typedef unsigned int u32;
typedef signed int s32;
typedef union FpValue {
    u32 word[2];
    float f;
    double d;
    s32 i;
} FpValue;
extern FpValue func_0204f4f4(FpValue x, FpValue y, u32 op);
double func_0204f6f4(double a, double b, u32 op) {
    FpValue x;
    FpValue y;
    x.d = a;
    y.d = b;
    return func_0204f4f4(x, y, op).d;
}
