/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* GXS_LoadOBJExtPltt from https://github.com/kh-recoded-decomp/kh-recoded-decomp eu/libs/nitro/gx/calls/GXS_LoadOBJExtPltt.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned long u32;
typedef signed long s32;
extern s32 data_020c9934;
extern void func_02086ef4(s32 dmaNo, const void *src, void *dst, u32 size, s32 arg5, s32 arg6, s32 mode);
extern void func_02087204(const void *src, void *dst, u32 size);
void func_02086454(const void *src, u32 offset, u32 size) {
    if (data_020c9934 != -1) {
        func_02086ef4(data_020c9934, src, (void *) (offset + 0x68a0000), size, 0, 0, 1);
        return;
    }
    func_02087204(src, (void *) (offset + 0x68a0000), size);
}
