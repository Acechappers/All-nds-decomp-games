/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02035878 from battle-of-giants-dinosaurs/src/donor/func_02035878.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef int i32;
extern int func_02016624(double x, double *y);
extern double func_02016cec(double x, double y);
extern double func_02017bc8(double x, double y, int iy);
extern double func_02017e6c(double x);
extern double func_02017bc8(double x, double y, int iy);
double func_02017e6c(double x) {
    double y[2];
    double z = 0.0;
    int n;
    int ix;

    ix = (((i32 *) &(x))[1]) & 0x7fffffff;
    if (ix <= 0x3fe921fb) {
        return func_02016cec(x, z);
    } else if (ix >= 0x7ff00000) {
        return x - x;
    } else {
        n = func_02016624(x, y);
        switch (n & 3) {
            case 0:
                return func_02016cec(y[0], y[1]);
            case 1:
                return -func_02017bc8(y[0], y[1], 1);
            case 2:
                return -func_02016cec(y[0], y[1]);
            default:
                return func_02017bc8(y[0], y[1], 1);
        }
    }
}
