/* compiler: 1.2/sp2p3  */
/* func_020c6270 from eyeshield-21/src/auto/func_020c6270.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern M2C_UNK data_020bcb18;
s32 func_0207d104(void *arg0) {
    s32 var_r2;
    u32 temp_r1;
    u32 temp_r2;
    u32 temp_r3;

    temp_r3 = (*(u32 *) ((s8 *) (arg0) + (0)));
    if ((temp_r3 >= 0x64U) || (temp_r2 = (*(u32 *) ((s8 *) (arg0) + (4))), (temp_r2 < 1U)) || (temp_r2 > 0xCU) ||
        (temp_r1 = (*(u32 *) ((s8 *) (arg0) + (8))), (temp_r1 < 1U)) || (temp_r1 > 0x1FU) ||
        ((s32) (*(s32 *) ((s8 *) (arg0) + (0xC))) >= 7) || (temp_r2 < 1U) || (temp_r2 > 0xCU)) {
        return -1;
    }
    var_r2 = (temp_r1 - 1) + *((M2C_UNK *) ((s8 *) &data_020bcb18 + (temp_r2 * 4)));
    if ((temp_r2 >= 3U) && !(temp_r3 & 3)) {
        var_r2 += 1;
    }
    return (temp_r3 * 0x16D) + var_r2 + ((u32) (temp_r3 + 3) >> 2);
}
