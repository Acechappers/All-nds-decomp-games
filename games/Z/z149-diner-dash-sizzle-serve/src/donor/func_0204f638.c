/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* FpTrap_DoubleToInt from https://github.com/sturmds/advance-wars-dual-strike-decomp src/sdk/msl/fp_trap_double_to_int.c
 * (license: CC0-1.0), reused by tools/donor_match.py */
typedef unsigned int u32;
typedef signed int s32;
extern s32 func_0204f638(double a, u32 op);
typedef union FpValue {
    u32 word[2];
    float f;
    double d;
    s32 i;
} FpValue;
extern FpValue func_0204f4f4(FpValue x, FpValue y, u32 op);
s32 func_0204f638(double a, u32 op) {
    FpValue x;
    x.d = a;
    return func_0204f4f4(x, x, op).i;
}
