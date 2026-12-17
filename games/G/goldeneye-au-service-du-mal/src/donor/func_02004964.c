/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020047b0 from code-lyoko/src/donor/func_020047b0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned long long u64;
typedef unsigned short u16;
typedef long long s64;
typedef int s32;
typedef volatile u16 vu16;
extern s64 func_02004964(s32 denom);
extern void func_02004868(s32 denom);
s64 func_02004964(s32 denom) {
    func_02004868(denom);
    while ((*(vu16 *) 0x04000280) & 0x8000) {
    }
    return (*(u64 *) 0x040002A0);
}
extern void func_02004868(s32 denom);
