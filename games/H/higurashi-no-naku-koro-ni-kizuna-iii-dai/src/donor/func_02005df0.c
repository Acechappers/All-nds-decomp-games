/* compiler: 2.0/sp1p5  */
/* OS_InitReset from blue-dragon-awakened-shadow/src/auto/OS_InitReset.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02007c48();
extern M2C_UNK func_02007d54(M2C_UNK, M2C_UNK *);
extern s32 func_02007da0(M2C_UNK, M2C_UNK);
extern M2C_UNK data_020fc488;
extern M2C_UNK func_02005e44;
void func_02005df0(void) {
    if ((*(u16 *) ((s8 *) (&data_020fc488) + (2))) != 0) {
        return;
    }
    (*(u16 *) ((s8 *) (&data_020fc488) + (2))) = 1U;
    func_02007c48();
    do {

    } while (func_02007da0(0xC, 1) == 0);
    func_02007d54(0xC, &func_02005e44);
}
