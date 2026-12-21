/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_020649d8 from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_020649d8.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed int s32;
extern u32 func_02006e9c(void);
extern void func_02006eb0(u32);
extern s32 func_0200efb0(void);
extern u8 *func_0200efcc(void);
s32 func_0200f8c4(s32 param_1, u32 param_2, u32 param_3) {
    u32 r5;
    s32 iVar1;
    r5    = func_02006e9c();
    iVar1 = func_0200efb0();
    if (iVar1 != 0) {
        func_02006eb0(r5);
        return iVar1;
    }
    {
        u8 *p                          = func_0200efcc();
        u32 *slot                      = (u32 *) (p + param_1 * 4);
        *(u32 *) ((u8 *) slot + 0xc0)  = param_2;
        *(u32 *) ((u8 *) slot + 0x100) = param_3;
    }
    func_02006eb0(r5);
    return 0;
}
