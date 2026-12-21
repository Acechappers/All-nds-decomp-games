/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0210e938 from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_0210e938.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
extern u32 data_020e1e44;
u32 func_020ae448(void) {
    u32 p = data_020e1e44;
    if (p != 0) {
        return *(u32 *) (p + 4);
    }
    return 0;
}
