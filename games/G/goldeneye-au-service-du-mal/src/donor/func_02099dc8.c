/* compiler: 1.2/sp2p3  */
/* func_02099938 from goldeneye-rogue-agent/src/auto/func_02099938.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern s32 func_0209b664(u16);
extern M2C_UNK data_020e1640;
s32 func_02099dc8(void) {
    u16 var_r6;

    if ((*(u16 *) ((s8 *) (&data_020e1640) + (2))) == 0) {
        return 0;
    }
    var_r6 = 1;
loop_3:
    if (((*(u16 *) ((s8 *) (&data_020e1640) + (2))) & (1 << var_r6)) && (func_0209b664(var_r6) == 0)) {
        return 0;
    }
    var_r6 += 1;
    if ((u32) var_r6 >= 0x10U) {
        return 1;
    }
    goto loop_3;
}
