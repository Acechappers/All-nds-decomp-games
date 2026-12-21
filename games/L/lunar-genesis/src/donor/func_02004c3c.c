/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020078b8 from children-of-mana/src/donor/func_020078b8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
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
extern int func_02004cf4(const decimal *d, int digits);
extern void func_02004ca0(decimal *d, int digits);
extern void func_02004c3c(decimal *d, int digits);
extern int func_02004cf4(const decimal *d, int digits);
extern void func_02004ca0(decimal *d, int digits);
void func_02004c3c(decimal *d, int digits) {
    if (digits > 0 && digits < d->sig.length) {
        int round     = func_02004cf4(d, digits);
        d->sig.length = digits;
        if (round >= 0) {
            func_02004ca0(d, digits);
        }
    }
}
