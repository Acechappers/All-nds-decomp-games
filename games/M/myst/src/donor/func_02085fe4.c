/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* GX_LoadOAM from https://github.com/kh-recoded-decomp/kh-recoded-decomp eu/libs/nitro/gx/calls/GX_LoadOAM.c (license: MIT),
 * reused by tools/donor_match.py */
typedef unsigned long u32;
extern u32 data_020c9934;
extern void func_02086d9c(u32 handle, void *dest, u32 src, u32 size, u32 mode);
extern void func_02087204(void *dest, u32 src, u32 size);
void func_02085fe4(void *dest, u32 srcOffset, u32 size, u32 unused) {
    if ((data_020c9934 != (u32) -1) && (0x30 < size)) {
        func_02086d9c(data_020c9934, dest, srcOffset + 0x7000000, size, 1);
        return;
    }
    func_02087204(dest, srcOffset + 0x7000000, size);
}
