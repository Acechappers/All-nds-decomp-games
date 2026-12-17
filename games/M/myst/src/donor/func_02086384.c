/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* GX_LoadOBJExtPltt from https://github.com/kh-recoded-decomp/kh-recoded-decomp eu/libs/nitro/gx/calls/GX_LoadOBJExtPltt.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned long u32;
typedef signed long s32;
extern struct {
    u32 sSubBGExtPltt;
    u8 *sOBJExtPlttLCDCBlk;
} data_0217fd68;
extern s32 data_020c9934;
extern void func_02086ef4(s32 dmaNo, const void *src, void *dst, u32 size, s32 arg5, s32 arg6, s32 mode);
extern void func_02087204(const void *src, void *dst, u32 size);
void func_02086384(const void *src, u32 offset, u32 size) {
    u8 *base = data_0217fd68.sOBJExtPlttLCDCBlk;

    if (data_020c9934 != -1) {
        func_02086ef4(data_020c9934, src, base + offset, size, 0, 0, 1);
        return;
    }
    func_02087204(src, base + offset, size);
}
