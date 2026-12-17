/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0205fdf8 from children-of-mana/src/auto/func_0205fdf8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_0200c104(const void *src, void *dst, unsigned int size);
int func_020a1080(void *dst, short b, char c) {
    char *p;
    char *q;
    unsigned char one = 1;
    short s           = b;
    func_0200c104(&one, dst, 1);
    p = (char *) dst + 1;
    func_0200c104(&s, p, 2);
    q = p + 2;
    func_0200c104(&c, q, 1);
    return q + 1 - (char *) dst;
}
