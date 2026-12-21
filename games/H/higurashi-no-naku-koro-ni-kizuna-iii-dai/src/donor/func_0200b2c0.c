/* compiler: 2.0/sp1p5  */
/* RTC_Init from blue-dragon-awakened-shadow/src/auto/RTC_Init.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02007c48();
extern M2C_UNK func_02007d54(M2C_UNK, M2C_UNK *);
extern s32 func_02007da0(M2C_UNK, M2C_UNK);
extern M2C_UNK data_020fe178;
extern M2C_UNK func_0200b480;
void func_0200b2c0(void) {
    if ((*(u16 *) ((s8 *) (&data_020fe178) + (0))) != 0) {
        return;
    }
    (*(u16 *) ((s8 *) (&data_020fe178) + (0)))    = 1U;
    (*(s32 *) ((s8 *) (&data_020fe178) + (0xC)))  = 0;
    (*(s32 *) ((s8 *) (&data_020fe178) + (0x10))) = 0;
    (*(s32 *) ((s8 *) (&data_020fe178) + (0x28))) = 0;
    (*(s32 *) ((s8 *) (&data_020fe178) + (0x14))) = 0;
    (*(s32 *) ((s8 *) (&data_020fe178) + (0x18))) = 0;
    func_02007c48();
    do {

    } while (func_02007da0(5, 1) == 0);
    func_02007d54(5, &func_0200b480);
}
