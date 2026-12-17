/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* GXS_LoadBG0Scr from https://github.com/kh-recoded-decomp/kh-recoded-decomp eu/libs/nitro/gx/calls/GXS_LoadBG0Scr.c (license:
 * MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned long u32;
typedef signed long s32;
extern void *func_02085ea8(void);
extern s32 data_020c9934;
extern void func_02086e48(s32 dmaNo, const void *src, void *dst, u32 size, s32 width);
extern void func_020871d4(const void *src, void *dst, u32 size);
void func_020862c8(const void *src, u32 offset, u32 size) {
    u8 *base = (u8 *) func_02085ea8();

    if (data_020c9934 != -1 && size > 0x1c) {
        func_02086e48(data_020c9934, src, base + offset, size, 1);
        return;
    }
    func_020871d4(src, base + offset, size);
}
