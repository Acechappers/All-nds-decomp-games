/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0200311c from projets/farm-frenzy/src/donor/func_0200311c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef unsigned char u8;
extern u32 data_020af744;
extern void func_02007cd0(const void *src, void *dest, u32 size);
extern void func_0200757c(u32 dmaNo, const void *src, void *dest, u32 size);
static inline void UnkGxCopy32(u32 dmaNo, const void *src, void *dest, u32 size) {
    if (dmaNo != -1 && size > 0x30) {
        func_0200757c(dmaNo, src, dest, size);
    } else {
        func_02007cd0(src, dest, size);
    }
}
static inline void *UnkGetObjCharPtr(void) {
    return (void *) 0x6400000;
}
void func_02004280(const void *src, u32 offset, u32 size) {
    u8 *base = (u8 *) UnkGetObjCharPtr();
    UnkGxCopy32(data_020af744, src, base + offset, size);
}
