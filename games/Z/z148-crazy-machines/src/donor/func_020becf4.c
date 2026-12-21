/* compiler: 2.0/sp1p5  */
/* func_02024fec from blue-dragon-plus/src/auto/func_02024fec.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020be340(void *, M2C_UNK);
extern M2C_UNK func_020be97c(void *, M2C_UNK);
extern void *data_02121184;
void func_020becf4(M2C_UNK arg0) {
    M2C_UNK (*temp_r2)(void *, M2C_UNK);
    M2C_UNK (*temp_r2_2)(void *, M2C_UNK);
    u32 temp_r0;
    void *temp_r4;

    temp_r4 = (*(void **) ((s8 *) (data_02121184) + (0)));
    if ((*(s32 *) ((s8 *) (temp_r4) + (0x10))) == 0) {
        return;
    }
    (*(s32 *) ((s8 *) (data_02121184) + (0x30))) = 1;
    temp_r2                                      = (*(M2C_UNK(**)(void *, M2C_UNK))((s8 *) (temp_r4) + (0x18)));
    if (temp_r2 != ((void *) 0)) {
        temp_r2(data_02121184, arg0);
    }
    if ((*(s32 *) ((s8 *) (data_02121184) + (0x30))) != 0) {
        temp_r0 = (*(u32 *) ((s8 *) (temp_r4) + (0x14)));
        switch (temp_r0) {
            case 3:
                break;
            default:
                break;
            case 0:
                func_020be97c(temp_r4, arg0);
                break;
            case 1:
            case 2:
                func_020be340(temp_r4, arg0);
                break;
        }
    }
    temp_r2_2 = (*(M2C_UNK(**)(void *, M2C_UNK))((s8 *) (temp_r4) + (0x1C)));
    if (temp_r2_2 == ((void *) 0)) {
        return;
    }
    temp_r2_2(data_02121184, arg0);
}
