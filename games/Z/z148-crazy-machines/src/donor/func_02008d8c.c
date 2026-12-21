/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0200cab4 from https://github.com/persecom/radiant-historia-decomp src/auto/main_0200C6B0.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef signed int s32;
typedef unsigned int u32;
s32 func_02008d8c(void *arg0) {
    u32 r3                        = *(u32 *) ((u8 *) arg0 + 0x30);
    u32 r2                        = *(u32 *) ((u8 *) arg0 + 0x34);
    u32 r1                        = *(u32 *) ((u8 *) arg0 + 0x38);
    *(u32 *) ((u8 *) arg0 + 0x24) = r3;
    *(u32 *) ((u8 *) arg0 + 0x2c) = r3;
    *(u32 *) ((u8 *) arg0 + 0x28) = r2;
    *(u32 *) ((u8 *) arg0 + 0x20) = r1;
    return 0;
}
