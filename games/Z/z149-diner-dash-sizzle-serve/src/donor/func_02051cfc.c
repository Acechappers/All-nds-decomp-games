/* compiler: 2.0/sp1p5  */
/* rand from blue-dragon-awakened-shadow/src/auto/rand.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef unsigned long u32;
extern u32 data_020b03e8;
s32 func_02051cfc(void) {
    u32 temp_r0;

    temp_r0       = (data_020b03e8 * 0x41C64E6D) + 0x3039;
    data_020b03e8 = temp_r0;
    return 0x7FFF & (temp_r0 >> 0x10);
}
