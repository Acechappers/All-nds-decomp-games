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
extern int func_02012660(double x);
extern int func_02012674(double x);
extern double func_02011930(double x, int *eptr);
extern double func_020119ec(double x, int n);
extern int func_020125cc(unsigned long long x);
extern void func_02012020(decimal *result, long exp);
extern void func_02011d34(decimal *result, unsigned long long x);
extern void func_02011e00(decimal *result, const decimal *x, const decimal *y);
extern double func_02012e10(double a, double b);
extern unsigned long long func_02012a08(double x);
extern void func_020123a4(decimal *d, double x);
enum {
    FPCLASS_NAN      = 1,
    FPCLASS_INFINITE = 2,
    DOUBLE_MANT_BITS = 53
};
static inline int count_trailing_zerol(unsigned long long x) {
    return func_020125cc((x & -x) - 1);
}
static inline int count_trailing_zero(double x) {
    unsigned long long y = *(unsigned long long *) &x;
    return count_trailing_zerol(y | 0x0010000000000000ULL);
}
void func_020123a4(decimal *d, double x) {
    char sgn = (char) (func_02012660(x) != 0);

    if (x == 0.0) {
        d->sgn         = sgn;
        d->exp         = 0;
        d->sig.length  = 1;
        d->sig.text[0] = 0;
        return;
    }

    if (func_02012674(x) <= FPCLASS_INFINITE) {
        d->sgn         = sgn;
        d->exp         = 0;
        d->sig.length  = 1;
        d->sig.text[0] = (func_02012674(x) == FPCLASS_NAN) ? 'N' : 'I';
        return;
    }

    if (sgn) {
        x = func_02012e10(0.0, x);
    }

    {
        int exp;
        double frac           = func_02011930(x, &exp);
        long num_bits_extract = DOUBLE_MANT_BITS - count_trailing_zero(frac);
        decimal int_d, pow2_d;

        func_02012020(&pow2_d, exp - num_bits_extract);
        func_02011d34(&int_d, func_02012a08(func_020119ec(frac, num_bits_extract)));
        func_02011e00(d, &int_d, &pow2_d);
        d->sgn = sgn;
    }
}
