/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02018c00 from https://github.com/tangosdev/sm64ds-decomp src/unnamed/arm9/0201/func_02018c00.c (license: MIT), reused
 * by tools/donor_match.py */
extern int data_0204ac04[2];
extern int data_0204ac0c[2];
extern int data_0204ac14;
extern void func_02026b88(void *dst, void *src, int n);
extern int func_0202a4e4(char *self, int flag, int shift, int a3, int a5, int a6, int a7, int a8);
int func_0202a3a0(int *thiz, int flag, int index) {
    int *base = (flag == 0) ? data_0204ac04 : data_0204ac0c;
    int ptr   = base[0];
    if (ptr != 0) {
        int off = index << 5;
        if ((unsigned int) off >= (unsigned int) base[1]) {
            return 0;
        }
        func_02026b88((void *) (ptr + off), thiz, 0x20);
        thiz[8] = flag;
        return 1;
    }
    {
        int *m = (int *) 0x27ffe50;
        int *n = (int *) 0x27ffe58;
        return func_0202a4e4((char *) thiz, flag, index, (int) &data_0204ac14, m[0], m[1], n[0], n[1]);
    }
}
