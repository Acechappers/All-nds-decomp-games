/* compiler: 2.0/sp1p5  */
/* CTRDG_Init from blue-dragon-awakened-shadow/src/auto/CTRDG_Init.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02007c48();
extern M2C_UNK func_02007d54(M2C_UNK, M2C_UNK *);
extern s32 func_02007da0(M2C_UNK, M2C_UNK);
extern M2C_UNK func_0200d168();
extern M2C_UNK func_0200d4a4(M2C_UNK);
extern M2C_UNK func_0200d5a0();
extern M2C_UNK func_0200db00(M2C_UNK *);
extern M2C_UNK data_020feac0;
extern M2C_UNK data_020feba0;
extern M2C_UNK func_0200d794;
extern M2C_UNK func_0200d7c0;
extern M2C_UNK func_0200d858;
void func_0200d4ec(void) {
    if ((*(s32 *) ((s8 *) (&data_020feac0) + (8))) != 0) {
        return;
    }
    (*(s32 *) ((s8 *) (&data_020feac0) + (8))) = 1;
    func_0200d168();
    (*(s32 *) ((s8 *) (&data_020feac0) + (0xC))) = 0;
    func_02007c48();
    do {

    } while (func_02007da0(0xD, 1) == 0);
    func_02007d54(0xD, &func_0200d794);
    func_0200d5a0();
    func_02007d54(0xD, ((void *) 0));
    func_02007d54(0xD, &func_0200d7c0);
    (*(s32 *) ((s8 *) (&data_020feac0) + (0x18))) = 0;
    func_0200db00(&data_020feba0);
    func_02007d54(0x11, &func_0200d858);
    func_0200d4a4(0);
}
