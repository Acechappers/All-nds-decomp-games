/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* GX_LoadBGPltt from https://github.com/kh-recoded-decomp/kh-recoded-decomp eu/libs/nitro/gx/calls/GX_LoadBGPltt.c (license:
 * MIT), reused by tools/donor_match.py */
typedef unsigned long u32;
extern u32 data_020c9934;
extern void func_02086e48(u32 handle, void *dest, u32 src, u32 size, u32 mode);
extern void func_020871d4(void *dest, u32 src, u32 size);
void func_02085f1c(void *dest, u32 srcOffset, u32 size, u32 unused) {
    if ((data_020c9934 != (u32) -1) && (0x1c < size)) {
        func_02086e48(data_020c9934, dest, srcOffset + 0x5000000, size, 1);
        return;
    }
    func_020871d4(dest, srcOffset + 0x5000000, size);
}
