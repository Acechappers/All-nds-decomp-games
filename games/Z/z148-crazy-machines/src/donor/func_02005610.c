/* compiler: 2.0/sp1p5 -flag opt_repositioncode */
/* func_020199e8 from crafting-mama/src/auto/func_020199e8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK data_02105b24;
void func_02005610(void *arg0) {
    void *temp_r1;
    void *temp_r2;

    if (arg0 == ((void *) 0)) {
        return;
    }
    temp_r2 = (*(void **) ((s8 *) (arg0) + (0x18)));
    temp_r1 = (*(void **) ((s8 *) (arg0) + (0x14)));
    if (temp_r2 == ((void *) 0)) {
        (*(void **) ((s8 *) (&data_02105b24) + (0x10))) = temp_r1;
    } else {
        (*(void **) ((s8 *) (temp_r2) + (0x14))) = temp_r1;
    }
    if (temp_r1 == ((void *) 0)) {
        (*(void **) ((s8 *) (&data_02105b24) + (0xC))) = temp_r2;
        return;
    }
    (*(void **) ((s8 *) (temp_r1) + (0x18))) = temp_r2;
}
