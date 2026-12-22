/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0206d8c4 from https://github.com/tangosdev/sm64ds-decomp src/unnamed/arm9/0206/func_0206d8c4.c (license: MIT), reused
 * by tools/donor_match.py */
extern void func_02032f38(const char *, const char *, const char *, int);
extern const char data_02041fcc;
extern const char data_020420d8;
struct Elem {
    int a, b, c, d;
};
struct Arr {
    unsigned int count;
    int pad[3];
    struct Elem elems[1];
};
void func_02033ab8(struct Arr *s, unsigned int index) {
    unsigned int n;
    if (index >= s->count) {
        func_02032f38(&data_02041fcc, (const char *) 0x55, &data_020420d8, 1);
    }
    s->count--;
    n = s->count;
    goto test;
loop:
    s->elems[index] = s->elems[index + 1];
    index++;
test:
    if (index < n) {
        goto loop;
    }
}
