/* compiler: 2.0/sp1p5  */
/* CARD_InitPulledOutCallback from blue-dragon-awakened-shadow/src/auto/CARD_InitPulledOutCallback.c (same code in another game
 * of this workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02007c48();
extern M2C_UNK func_02007d54(M2C_UNK, M2C_UNK *);
extern M2C_UNK data_020feaa0;
extern M2C_UNK func_0200cfc8;
void func_0200cf9c(void) {
    func_02007c48();
    func_02007d54(0xE, &func_0200cfc8);
    (*(s32 *) ((s8 *) (&data_020feaa0) + (4))) = 0;
}
