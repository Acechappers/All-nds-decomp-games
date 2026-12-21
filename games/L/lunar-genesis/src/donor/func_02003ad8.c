/* compiler: 1.2/sp2p3  */
/* func_02074bb0 from club-house-games/src/auto/func_02074bb0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef unsigned long u32;
extern u32 data_0209fcb4;
s32 func_02003ad8(void) {
    u32 temp_r0;

    temp_r0       = (data_0209fcb4 * 0x41C64E6D) + 0x3039;
    data_0209fcb4 = temp_r0;
    return 0x7FFF & (temp_r0 >> 0x10);
}
