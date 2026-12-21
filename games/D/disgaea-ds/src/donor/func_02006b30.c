/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02035ed0 from battle-of-giants-dinosaurs/src/donor/func_02035ed0.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef int i32;
extern int func_020040f0(double x, double *y);
extern double func_020047b8(double x, double y);
extern double func_02005694(double x, double y, int iy);
extern double func_02006b30(double x);
extern double func_02005694(double x, double y, int iy);
double func_02006b30(double x) {
    double y[2];
    double z = 0.0;
    int n;
    int ix;

    ix = (((i32 *) &(x))[1]) & 0x7fffffff;
    if (ix <= 0x3fe921fb) {
        return func_02005694(x, z, 0);
    } else if (ix >= 0x7ff00000) {
        return x - x;
    } else {
        n = func_020040f0(x, y);
        switch (n & 3) {
            case 0:
                return func_02005694(y[0], y[1], 1);
            case 1:
                return func_020047b8(y[0], y[1]);
            case 2:
                return -func_02005694(y[0], y[1], 1);
            default:
                return -func_020047b8(y[0], y[1]);
        }
    }
}
