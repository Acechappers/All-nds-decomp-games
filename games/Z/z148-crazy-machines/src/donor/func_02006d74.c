/* compiler: 2.0/sp1p5 -O4,s */
/* func_020be6b8 from z085-pokemon-card-game-asobikata-ds/src/auto/func_020be6b8.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK data_02107640;
void func_02006d74(void) {
    s32 temp_r2;
    s32 var_ip;
    void *temp_r2_2;

    var_ip = 0;
    do {
        temp_r2                                          = var_ip * 0xC;
        *((M2C_UNK *) ((s8 *) &data_02107640 + temp_r2)) = 0;
        temp_r2_2                                        = (M2C_UNK *) ((s8 *) &data_02107640 + temp_r2);
        (*(s32 *) ((s8 *) (temp_r2_2) + (4)))            = 0;
        var_ip += 1;
        (*(s8 *) ((s8 *) (temp_r2_2) + (8))) = 0;
    } while (var_ip < 8);
}
