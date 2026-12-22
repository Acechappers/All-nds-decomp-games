/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0209c114 from projets/pokemon-dash/src/donor/func_0209c114.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern int func_020263a8(void);
extern struct Node58 *func_020250ec(void);
extern int func_0202564c(void *ctx);
extern void func_02025698(void *ctx);
struct CtxState {
    unsigned short m0;
    unsigned short m2;
    unsigned short m4;
    unsigned short m6;
    void *m8;
    int mc;
    void (*m10)(void *, void *);
};
extern struct CtxState data_02048d3c;
extern void **data_02048d34;
extern void (*data_02048d30)(void *, void *);
void func_02025024(void) {
    void *r6;
    struct Node58 *r5;
    struct CtxState *s = &data_02048d3c;
    if (s->m4 == 0) {
        if (func_020263a8() != 0x12) {
            goto cont;
        }
    }
    s->m0 = 1;
    return;
cont:
    r6 = data_02048d34[0];
    r5 = func_020250ec();
    if (r6 == (void *) r5) {
        return;
    }
    if (r5 == 0) {
        return;
    }
    if (func_0202564c(r6) != 0) {
        return;
    }
    if (data_02048d30 != 0) {
        data_02048d30(r6, r5);
    }
    if (s->m10 != 0) {
        s->m10(r6, r5);
    }
    data_02048d3c.m8 = r5;
    func_02025698(r5);
}
