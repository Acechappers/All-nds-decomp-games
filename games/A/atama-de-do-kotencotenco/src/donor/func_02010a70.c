/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0202cd48 from battle-of-giants-dinosaurs/src/auto/func_0202cd48.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
extern void func_02010a70(void *dst, int val, unsigned int n);
void func_02010a70(void *dst, int val, unsigned int n) {
    unsigned int v = (unsigned char) val;
    unsigned int i;

    if (n >= 32) {
        i = (-(unsigned int) dst) & 3;

        if (i) {
            n -= i;
            do {
                *(((unsigned char *) dst))++ = v;
            } while (--i);
        }

        if (v) {
            v |= v << 24 | v << 16 | v << 8;
        }

        i = n >> 5;

        if (i) {
            do {
                *(((unsigned int *) dst))++ = v;
                *(((unsigned int *) dst))++ = v;
                *(((unsigned int *) dst))++ = v;
                *(((unsigned int *) dst))++ = v;
                *(((unsigned int *) dst))++ = v;
                *(((unsigned int *) dst))++ = v;
                *(((unsigned int *) dst))++ = v;
                *(((unsigned int *) dst))++ = v;
            } while (--i);
        }

        i = (n & 31) >> 2;

        if (i) {
            do {
                *(((unsigned int *) dst))++ = v;
            } while (--i);
        }

        n &= 3;
    }

    if (n) {
        do {
            *(((unsigned char *) dst))++ = v;
        } while (--n);
    }
}
