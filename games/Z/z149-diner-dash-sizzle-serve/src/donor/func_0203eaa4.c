/* compiler: 1.2/sp2p3  */
/* func_02076268 from children-of-mana/src/auto/func_02076268.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern s32 func_0203d990(u32, s32);
extern void *func_0203db2c();
extern s32 func_0203e6cc(u32, M2C_UNK, M2C_UNK);
extern s32 func_0203e800(u32, M2C_UNK, M2C_UNK);
s32 func_0203eaa4(s32 arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3, s32 *arg4) {
    s32 temp_r1;
    s32 var_r0;
    void *temp_r0;

    temp_r0 = func_0203db2c();
    if (temp_r0 == ((void *) 0)) {
        return 5;
    }
    temp_r1 = arg1 & 4;
    if (temp_r1 != 0) {
        if ((*(u8 *) ((s8 *) (temp_r0) + (3))) & 1) {
            var_r0 = func_0203e6cc((u32) ((*(s32 *) ((s8 *) (temp_r0) + (0))) << 8) >> 8, arg2, arg3);
        } else {
            var_r0 = func_0203e800((u32) ((*(s32 *) ((s8 *) (temp_r0) + (0))) << 8) >> 8, arg2, arg3);
        }
        if (var_r0 == 0) {
            return 9;
        }
        goto block_9;
    }
    var_r0 = func_0203d990((u32) ((*(s32 *) ((s8 *) (temp_r0) + (0))) << 8) >> 8, temp_r1);
block_9:
    if (arg4 != ((void *) 0)) {
        *arg4 = var_r0;
    }
    return 0;
}
