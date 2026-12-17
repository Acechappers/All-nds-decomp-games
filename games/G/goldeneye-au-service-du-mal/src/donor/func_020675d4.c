/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0206754c from goldeneye-rogue-agent/src/auto/func_0206754c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK data_020da4e4;
extern M2C_UNK data_020da530;
extern M2C_UNK data_020da534;
extern M2C_UNK data_020da538;
void func_020675d4(s32 arg0, void *arg1, s32 arg2) {
    s32 temp_ip;

    temp_ip                                          = arg2 * 0x58;
    *((M2C_UNK *) ((s8 *) &data_020da530 + temp_ip)) = (*(s32 *) ((s8 *) (arg1) + (0)));
    *((M2C_UNK *) ((s8 *) &data_020da534 + temp_ip)) = (*(s32 *) ((s8 *) (arg1) + (4)));
    *((M2C_UNK *) ((s8 *) &data_020da538 + temp_ip)) = (*(s32 *) ((s8 *) (arg1) + (8)));
    *((M2C_UNK *) ((s8 *) &data_020da4e4 + temp_ip)) = *((M2C_UNK *) ((s8 *) &data_020da4e4 + temp_ip)) & ~4;
}
