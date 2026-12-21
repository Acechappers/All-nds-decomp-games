/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0204f6f4 from z149-diner-dash-sizzle-serve/src/donor/func_0204f6f4.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned int u32;
typedef signed int s32;
typedef union FpValue {
    u32 word[2];
    float f;
    double d;
    s32 i;
} FpValue;
extern FpValue func_0208024c(FpValue x, FpValue y, u32 op);
double func_02080410(double a, double b, u32 op) {
    FpValue x;
    FpValue y;
    x.d = a;
    y.d = b;
    return func_0208024c(x, y, op).d;
}
