/* compiler: 1.2/sp2p3  */
/* func_0201a870 from code-lyoko/src/auto/func_0201a870.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_02006988();
extern M2C_UNK func_0200699c(s32);
extern s32 func_0200ecbc();
extern M2C_UNK func_0200ecf8(M2C_UNK *);
extern s32 func_0200eedc();
extern void *data_020e7d50;
extern M2C_UNK func_0200ecb0;
s32 func_0200ec28(void) {
    s32 temp_r4;
    s32 var_r5;

    var_r5  = 1;
    temp_r4 = func_02006988();
    if ((*(u16 *) ((s8 *) (data_020e7d50) + (0x526))) == 0) {
        (*(s32 *) ((s8 *) (data_020e7d50) + (0x5E4))) = 0;
        (*(u16 *) ((s8 *) (data_020e7d50) + (0x526))) = 1U;
        if (func_0200eedc() != 0) {
            func_0200ecf8(&func_0200ecb0);
            var_r5 = 0;
        } else {
            var_r5 = func_0200ecbc();
        }
    }
    func_0200699c(temp_r4);
    return var_r5;
}
