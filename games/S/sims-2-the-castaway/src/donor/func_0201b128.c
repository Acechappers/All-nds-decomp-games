/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_020ad7b4 from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_020ad7b4.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
extern void func_020a9fe0(u32 a, u32 b, u32 c);
void func_0201b128(u32 a, u32 b) {
    void (*fp)(u32, u32, u32) = func_020a9fe0;
    fp(a, 11, b);
}
