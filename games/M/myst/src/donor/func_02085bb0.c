/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_020031e8 from blue-dragon-awakened-shadow/src/donor/func_020031e8.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned int u32;
typedef unsigned short u16;
extern u16 data_020c9930;
extern u16 data_0217fd64;
extern u16 data_020c9930;
extern u16 data_0217fd64;
void func_02085bb0(void) {
    data_020c9930 = 1;
    if (data_0217fd64 != 0) {
        (*(u32 *) ((0x04000000) | 0x0)) = ((*(u32 *) ((0x04000000) | 0x0)) & ~0x30000) | (data_0217fd64 << 16);
    } else {
        (*(u32 *) ((0x04000000) | 0x0)) |= 0x10000;
    }
}
