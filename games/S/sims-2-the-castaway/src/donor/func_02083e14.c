/* compiler: 2.0/sp1p5  */
/* func_02022064 from blue-dragon-awakened-shadow/src/auto/func_02022064.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef struct decimal {
    char sgn;
    char unused;
    short exp;
    struct {
        unsigned char length;
        unsigned char text[32];
        unsigned char unused;
    } sig;
} decimal;
extern int func_020840d0(double x);
extern int func_020840e4(double x);
extern double func_020833a0(double x, int *eptr);
extern double func_0208345c(double x, int n);
extern int func_0208403c(unsigned long long x);
extern void func_02083a90(decimal *result, long exp);
extern void func_020837a4(decimal *result, unsigned long long x);
extern void func_02083870(decimal *result, const decimal *x, const decimal *y);
extern double func_02086ca0(double a, double b);
extern unsigned long long func_0208642c(double x);
extern void func_02083e14(decimal *d, double x);
enum {
    FPCLASS_NAN      = 1,
    FPCLASS_INFINITE = 2,
    DOUBLE_MANT_BITS = 53
};
static inline int count_trailing_zerol(unsigned long long x) {
    return func_0208403c((x & -x) - 1);
}
static inline int count_trailing_zero(double x) {
    unsigned long long y = *(unsigned long long *) &x;
    return count_trailing_zerol(y | 0x0010000000000000ULL);
}
void func_02083e14(decimal *d, double x) {
    char sgn = (char) (func_020840d0(x) != 0);

    if (x == 0.0) {
        d->sgn         = sgn;
        d->exp         = 0;
        d->sig.length  = 1;
        d->sig.text[0] = 0;
        return;
    }

    if (func_020840e4(x) <= FPCLASS_INFINITE) {
        d->sgn         = sgn;
        d->exp         = 0;
        d->sig.length  = 1;
        d->sig.text[0] = (func_020840e4(x) == FPCLASS_NAN) ? 'N' : 'I';
        return;
    }

    if (sgn) {
        x = func_02086ca0(0.0, x);
    }

    {
        int exp;
        double frac           = func_020833a0(x, &exp);
        long num_bits_extract = DOUBLE_MANT_BITS - count_trailing_zero(frac);
        decimal int_d, pow2_d;

        func_02083a90(&pow2_d, exp - num_bits_extract);
        func_020837a4(&int_d, func_0208642c(func_0208345c(frac, num_bits_extract)));
        func_02083870(d, &int_d, &pow2_d);
        d->sgn = sgn;
    }
}
