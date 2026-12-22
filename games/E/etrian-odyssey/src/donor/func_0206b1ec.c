/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_020d3a2c from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_020d3a2c.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef struct {
    u32 w[3];
} T;
void func_0206b1ec(u8 *param_1, T *param_2) {
    *param_2 = *(T *) (param_1 + 8);
}
