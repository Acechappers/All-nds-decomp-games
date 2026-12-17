/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* GXS_LoadBGPltt from https://github.com/kh-recoded-decomp/kh-recoded-decomp eu/libs/nitro/gx/calls/GXS_LoadBGPltt.c (license:
 * MIT), reused by tools/donor_match.py */
typedef unsigned long u32;
typedef signed long s32;
extern s32 data_020c9934;
extern void func_02086e48(s32 dmaNo, const void *src, void *dst, u32 size, s32 mode);
extern void func_020871d4(const void *src, void *dst, u32 size);
void func_02085f84(const void *src, u32 offset, u32 size) {
    if (data_020c9934 != -1 && size > 0x1c) {
        func_02086e48(data_020c9934, src, (void *) (offset + 0x400 + 0x5000000), size, 1);
        return;
    }
    func_020871d4(src, (void *) (offset + 0x400 + 0x5000000), size);
}
