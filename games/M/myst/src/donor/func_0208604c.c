/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* GXS_LoadOAM from https://github.com/kh-recoded-decomp/kh-recoded-decomp eu/libs/nitro/gx/calls/GXS_LoadOAM.c (license: MIT),
 * reused by tools/donor_match.py */
typedef unsigned long u32;
typedef signed long s32;
extern s32 data_020c9934;
extern void func_02086d9c(s32 dmaNo, const void *src, void *dst, u32 size, s32 width);
extern void func_02087204(const void *src, void *dst, u32 size);
void func_0208604c(const void *src, u32 offset, u32 size) {
    if (data_020c9934 != -1 && size > 0x30) {
        func_02086d9c(data_020c9934, src, (void *) (offset + 0x7000400), size, 1);
        return;
    }
    func_02087204(src, (void *) (offset + 0x7000400), size);
}
