/* compiler: 2.0/sp1p5  */
/* func_02035c84 from battle-of-giants-dinosaurs/src/donor/func_02035c84.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
extern int func_020077c0(double x);
extern double func_020064b0(double x, double y);
double func_020068e4(double x, int n) {
    int k, hx, lx;

    if (func_020077c0(x) <= 2 || x == 0.0) {
        return x;
    }
    hx = ((int *) (&x))[1];
    lx = ((int *) (&x))[0];
    k  = (hx & 0x7FF00000) >> 20;
    if (k == 0) {
        if ((lx | (hx & 0x7FFFFFFF)) == 0) {
            return x;
        }
        x *= 0x1.0p54;
        hx = ((int *) (&x))[1];
        k  = ((hx & 0x7FF00000) >> 20) - 54;
        if (n < -50000) {
            return 1e-300 * x;
        }
    }
    if (k == 0x7FF) {
        return x + x;
    }
    k = k + n;
    if (k > 0x7FE) {
        return 1e300 * func_020064b0(1e300, x);
    }
    if (k > 0) {
        ((int *) (&x))[1] = (hx & 0x800FFFFF) | (k << 20);
        return x;
    }
    if (k <= -54) {
        if (n > 50000) {
            return 1e300 * func_020064b0(1e300, x);
        } else {
            return 1e-300 * func_020064b0(1e-300, x);
        }
    }
    k += 54;
    ((int *) (&x))[1] = (hx & 0x800FFFFF) | (k << 20);
    return 0x1.0p-54 * x;
}
