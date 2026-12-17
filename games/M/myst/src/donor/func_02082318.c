/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0201076c from https://github.com/persecom/radiant-historia-decomp src/auto/main_020101F8.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
extern void func_02082318(void);
void func_02082264(u32 arg0, u32 arg1);
void func_02082318(void) {
    u32 zero = 0;
    func_02082264(0xb8, zero);
    {
        u32 v                       = *(volatile u32 *) 0x2fffae0;
        v                           = (v & ~0x07000000) | 0xa7000000;
        *(volatile u32 *) 0x40001a4 = v & (zero - 0x2000);
    }
    while ((*(volatile u32 *) 0x40001a4 & 0x800000) == 0) {
    }
    (void) *(volatile u32 *) 0x4100010;
}
