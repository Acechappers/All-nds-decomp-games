/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02049cd8 from https://github.com/tangosdev/sm64ds-decomp src/unnamed/arm9/0204/func_02049cd8.c (license: MIT), reused
 * by tools/donor_match.py */
extern void func_0207f710(unsigned short val, char *dst, int nbytes);
extern void func_02084600(void *c);
extern int func_020870f0(void *a, void *b, int c, int d, int e, void *f, void *g);
extern char data_0213fed8[];
extern int data_0213fecc;
extern void func_02088d1c(void);
void func_02088dd4(void *a, void *b, int mode) {
    volatile unsigned short tmp = 0;
    func_0207f710(tmp, data_0213fed8, 0xc0);
    data_0213fecc = mode;
    if (mode == 1) {
        func_02084600((void *) 0x3000);
    }
    func_020870f0(a, b, 0, 0x7d00, 2, (void *) func_02088d1c, &data_0213fecc);
}
