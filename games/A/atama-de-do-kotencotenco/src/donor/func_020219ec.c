/* compiler: 1.2/sp3  */
/* func_0205aadc from club-house-games/src/auto/func_0205aadc.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern void *func_02023fb0();
extern M2C_UNK func_02024030();
extern M2C_UNK data_02038ca4;
void func_020219ec(void *arg0) {
    void *var_r1;

    var_r1 = func_02023fb0(&data_02038ca4, 0);
    if (var_r1 != ((void *) 0)) {
    loop_2:
        if ((u32) (*(u8 *) ((s8 *) (arg0) + (0x3D))) >= (u32) (*(u8 *) ((s8 *) (var_r1) + (0x3D)))) {
            var_r1 = func_02023fb0(&data_02038ca4);
            if (var_r1 != ((void *) 0)) {
                goto loop_2;
            }
        }
    }
    func_02024030(&data_02038ca4, var_r1, arg0);
}
