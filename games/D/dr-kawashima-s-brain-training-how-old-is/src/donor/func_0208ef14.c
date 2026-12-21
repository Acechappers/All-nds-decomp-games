/* compiler: 1.2/sp3  */
/* func_0205aadc from club-house-games/src/auto/func_0205aadc.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern void *func_0208d8ac();
extern M2C_UNK func_0208d92c();
extern M2C_UNK data_020e4aa8;
void func_0208ef14(void *arg0) {
    void *var_r1;

    var_r1 = func_0208d8ac(&data_020e4aa8, 0);
    if (var_r1 != ((void *) 0)) {
    loop_2:
        if ((u32) (*(u8 *) ((s8 *) (arg0) + (0x3D))) >= (u32) (*(u8 *) ((s8 *) (var_r1) + (0x3D)))) {
            var_r1 = func_0208d8ac(&data_020e4aa8);
            if (var_r1 != ((void *) 0)) {
                goto loop_2;
            }
        }
    }
    func_0208d92c(&data_020e4aa8, var_r1, arg0);
}
