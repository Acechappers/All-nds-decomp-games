/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0210bf38 from https://github.com/persecom/radiant-historia-decomp src/auto/main_0210B7A4.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef signed int s32;
typedef unsigned int u32;
extern void *func_0202d1e8(u32, s32);
void func_02065994(void *arg0, u32 arg1) {
    func_0202d1e8(arg1, *(s32 *) ((u8 *) arg0 + 8));
}
void *func_0202d1e8(u32 size, s32 arg1);
