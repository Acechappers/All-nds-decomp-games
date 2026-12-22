/* compiler: 2.0/sp1p5  */
/* func_020250a0 from blue-dragon-plus/src/auto/func_020250a0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern void *func_02027d2c(s32);
extern M2C_UNK func_020297a4(void *, M2C_UNK);
extern M2C_UNK func_02029480(void *, M2C_UNK);
extern void *data_0203c0f4;
void func_02029028(M2C_UNK arg0, s32 arg1) {
    M2C_UNK (*temp_r2)(void *, M2C_UNK);
    M2C_UNK (*temp_r3)(void *, M2C_UNK);
    u32 temp_r0_2;
    u32 temp_r4;
    void *temp_r0;
    void *temp_r5;

    temp_r5 = (*(void **) ((s8 *) (data_0203c0f4) + (0)));
    if ((*(s32 *) ((s8 *) (temp_r5) + (0x10))) == 0) {
        return;
    }
    (*(s32 *) ((s8 *) (data_0203c0f4) + (0x30))) = 1;
    temp_r3                                      = (*(M2C_UNK(**)(void *, M2C_UNK))((s8 *) (temp_r5) + (0x18)));
    if (temp_r3 != ((void *) 0)) {
        temp_r3(data_0203c0f4, arg0);
    }
    if ((*(s32 *) ((s8 *) (data_0203c0f4) + (0x30))) != 0) {
        if (arg1 != -1) {
            temp_r4 = (*(u32 *) ((s8 *) (temp_r5) + (0x14)));
            temp_r0 = func_02027d2c(arg1);
            (*(s32 *) ((s8 *) (temp_r0) + (0x20))) =
                (s32) (((*(s32 *) ((s8 *) (temp_r0) + (0x20))) & ~(1 << temp_r4)) | (1 << temp_r4));
        }
        temp_r0_2 = (*(u32 *) ((s8 *) (temp_r5) + (0x14)));
        switch (temp_r0_2) {
            case 3:
                break;
            default:
                break;
            case 0:
                func_02029480(temp_r5, arg0);
                break;
            case 1:
            case 2:
                func_020297a4(temp_r5, arg0);
                break;
        }
    }
    temp_r2 = (*(M2C_UNK(**)(void *, M2C_UNK))((s8 *) (temp_r5) + (0x1C)));
    if (temp_r2 == ((void *) 0)) {
        return;
    }
    temp_r2(data_0203c0f4, arg0);
}
