/* func_02005224 from projets/heroes-of-mana/src/auto/func_02005224.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern M2C_UNK data_020e3b9c;
extern s32 data_027e0000;
s32 func_02005224(u32 arg0) {
    s32 var_r1;
    u8 *var_r2;
    u32 var_r0;

    var_r0 = arg0;
    var_r2 = (u8 *) &data_027e0000;
    var_r1 = 0;
loop_1:
    if (var_r0 & 1) {
        if ((var_r1 >= 8) && (var_r1 <= 0xB)) {
            return *((M2C_UNK *) ((s8 *) &data_020e3b9c + ((var_r1 - 8) * 0xC)));
        }
        if ((var_r1 >= 3) && (var_r1 <= 6)) {
            return *((M2C_UNK *) ((s8 *) &data_020e3b9c + ((var_r1 + 1) * 0xC)));
        }
        return *(s32 *) var_r2;
    }
    var_r1 += 1;
    var_r0 = var_r0 >> 1;
    var_r2 += 4;
    if (var_r1 >= 0x16) {
        return 0;
    }
    goto loop_1;
}
