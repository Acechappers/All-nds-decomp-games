/* compiler: 2.0/sp1p5  */
/* func_0206e828 from goldeneye-rogue-agent/src/auto/func_0206e828.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern M2C_UNK data_020dbd48;
u32 func_0206e854(u32 arg0) {
    if (arg0 >= 8U) {
        return 0U;
    }
    return (u32) ((*(u8 *) ((s8 *) (((arg0 * 0xC) + (s32) &data_020dbd48)) + (1))) << 0x18) >> 0x1F;
}
