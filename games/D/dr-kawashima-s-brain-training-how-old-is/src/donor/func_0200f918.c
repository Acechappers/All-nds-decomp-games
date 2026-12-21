/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02064a34 from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_02064a34.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed int s32;
extern u32 func_02006e9c(void);
extern void func_02006eb0(u32 a);
extern s32 func_0200efb0(void);
extern u8 *func_0200efcc(void);
s32 func_0200f918(u32 param_1) {
    u32 r5 = func_02006e9c();
    s32 r  = func_0200efb0();
    if (r != 0) {
        func_02006eb0(r5);
        return r;
    }
    {
        u8 *q               = func_0200efcc();
        *(u32 *) (q + 0xbc) = param_1;
    }
    func_02006eb0(r5);
    return 0;
}
