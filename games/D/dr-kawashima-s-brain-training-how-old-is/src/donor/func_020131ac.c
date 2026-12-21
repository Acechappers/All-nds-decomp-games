/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0206fc10 from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_0206fc10.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
extern u32 *func_020131f0(void);
u32 *func_020131ac(u32 param_1) {
    u32 *p = func_020131f0();
    while (p != ((void *) 0)) {
        if (*p == param_1) {
            return p;
        }
        p = (u32 *) p[10];
    }
    return ((void *) 0);
}
