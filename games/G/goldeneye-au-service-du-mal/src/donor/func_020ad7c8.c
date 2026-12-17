/* compiler: 1.2/sp2p3  */
/* func_020ad280 from goldeneye-rogue-agent/src/auto/func_020ad280.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern u32 *func_0202f0b8(M2C_UNK, M2C_UNK, M2C_UNK);
u32 *func_020ad7c8(u32 *arg0, u32 arg1) {
    u32 *temp_r0;
    u32 *temp_r0_2;
    u32 *temp_r0_4;
    u32 *temp_r0_5;
    u32 *var_r4;
    u32 temp_r0_3;

    if (arg0 == ((void *) 0)) {
        temp_r0_2 = func_0202f0b8(0xC, 4, 0);
        if (temp_r0_2 != ((void *) 0)) {
            (*(u32 *) ((s8 *) (temp_r0_2) + (4))) = 0U;
            (*(u32 *) ((s8 *) (temp_r0_2) + (0))) = (*(u32 *) ((s8 *) (temp_r0_2) + (4)));
            (*(s32 *) ((s8 *) (temp_r0_2) + (8))) = 0;
        }
        (*(u32 *) ((s8 *) (temp_r0_2) + (0))) = arg1;
        return temp_r0_2;
    }
    if (arg1 < (u32) (*(u32 *) ((s8 *) (arg0) + (0)))) {
        temp_r0 = func_0202f0b8(0xC, 4, 0);
        if (temp_r0 != ((void *) 0)) {
            (*(u32 *) ((s8 *) (temp_r0) + (4)))  = 0U;
            (*(u32 *) ((s8 *) (temp_r0) + (0)))  = (*(u32 *) ((s8 *) (temp_r0) + (4)));
            (*(u32 **) ((s8 *) (temp_r0) + (8))) = ((void *) 0);
        }
        (*(u32 *) ((s8 *) (temp_r0) + (0)))  = arg1;
        (*(u32 **) ((s8 *) (temp_r0) + (8))) = arg0;
        return temp_r0;
    }
    var_r4 = arg0;
    if ((*(s32 *) ((s8 *) (arg0) + (8))) != 0) {
    loop_9:
        temp_r0_3 = (*(u32 *) ((s8 *) (var_r4) + (0)));
        if (temp_r0_3 == arg1) {
            return arg0;
        }
        if ((temp_r0_3 < arg1) && (arg1 < (u32) (*(u32 *) ((s8 *) ((*(u32 **) ((s8 *) (var_r4) + (8)))) + (0))))) {
            temp_r0_4 = func_0202f0b8(0xC, 4, 0);
            if (temp_r0_4 != ((void *) 0)) {
                (*(u32 *) ((s8 *) (temp_r0_4) + (4)))  = 0U;
                (*(u32 *) ((s8 *) (temp_r0_4) + (0)))  = (*(u32 *) ((s8 *) (temp_r0_4) + (4)));
                (*(u32 **) ((s8 *) (temp_r0_4) + (8))) = ((void *) 0);
            }
            (*(u32 *) ((s8 *) (temp_r0_4) + (0)))  = arg1;
            (*(u32 **) ((s8 *) (temp_r0_4) + (8))) = (u32 *) (*(u32 **) ((s8 *) (var_r4) + (8)));
            (*(u32 **) ((s8 *) (var_r4) + (8)))    = temp_r0_4;
            return arg0;
        }
        var_r4 = (*(u32 **) ((s8 *) (var_r4) + (8)));
        if ((*(s32 *) ((s8 *) (var_r4) + (8))) == 0) {
            goto block_17;
        }
        goto loop_9;
    }
block_17:
    temp_r0_5 = func_0202f0b8(0xC, 4, 0);
    if (temp_r0_5 != ((void *) 0)) {
        (*(u32 *) ((s8 *) (temp_r0_5) + (4))) = 0U;
        (*(u32 *) ((s8 *) (temp_r0_5) + (0))) = (*(u32 *) ((s8 *) (temp_r0_5) + (4)));
        (*(s32 *) ((s8 *) (temp_r0_5) + (8))) = 0;
    }
    (*(u32 *) ((s8 *) (temp_r0_5) + (0))) = arg1;
    (*(u32 **) ((s8 *) (var_r4) + (8)))   = temp_r0_5;
    return arg0;
}
