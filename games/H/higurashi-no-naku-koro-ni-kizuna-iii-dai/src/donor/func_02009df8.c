/* compiler: 2.0/sp1p5  */
/* TP_Init from blue-dragon-awakened-shadow/src/auto/TP_Init.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02007c48();
extern M2C_UNK func_02007d54(M2C_UNK, M2C_UNK *);
extern s32 func_02007da0(M2C_UNK, M2C_UNK);
extern M2C_UNK data_020fe110;
extern M2C_UNK func_02009b78;
void func_02009df8(void) {
    if ((*(u16 *) ((s8 *) (&data_020fe110) + (0))) != 0) {
        return;
    }
    (*(u16 *) ((s8 *) (&data_020fe110) + (0))) = 1U;
    func_02007c48();
    (*(s16 *) ((s8 *) (&data_020fe110) + (0x10))) = 0;
    (*(s32 *) ((s8 *) (&data_020fe110) + (4)))    = 0;
    (*(s32 *) ((s8 *) (&data_020fe110) + (0x14))) = 0;
    (*(s16 *) ((s8 *) (&data_020fe110) + (0x36))) = 0;
    (*(s16 *) ((s8 *) (&data_020fe110) + (0x34))) = 0;
    (*(s16 *) ((s8 *) (&data_020fe110) + (0x3A))) = 0;
    (*(s16 *) ((s8 *) (&data_020fe110) + (0x38))) = 0;
    do {

    } while (func_02007da0(6, 1) == 0);
    func_02007d54(6, &func_02009b78);
}
