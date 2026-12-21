/* compiler: 2.0/sp1p5  */
/* NNS_SndInit from blue-dragon-awakened-shadow/src/auto/NNS_SndInit.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02008474();
extern M2C_UNK func_0200c428(M2C_UNK *);
extern M2C_UNK func_0200c440(M2C_UNK *);
extern M2C_UNK func_0201f958();
extern M2C_UNK func_0201fbb4();
extern M2C_UNK func_020207ec();
extern M2C_UNK data_020ea500;
extern M2C_UNK data_020ea510;
extern M2C_UNK data_020ea51c;
extern M2C_UNK func_0201f818;
extern M2C_UNK func_0201f850;
void func_0201f760(void) {
    if ((*(s32 *) ((s8 *) (&data_020ea500) + (0xC))) != 0) {
        return;
    }
    (*(s32 *) ((s8 *) (&data_020ea500) + (0xC))) = 1;
    func_02008474();
    (*(M2C_UNK **) ((s8 *) (&data_020ea500) + (0x10))) = &func_0201f818;
    (*(s32 *) ((s8 *) (&data_020ea500) + (0x14)))      = 0;
    (*(M2C_UNK **) ((s8 *) (&data_020ea500) + (0x1C))) = &func_0201f850;
    (*(s32 *) ((s8 *) (&data_020ea500) + (0x20)))      = 0;
    func_0200c428(&data_020ea510);
    func_0200c440(&data_020ea51c);
    func_0201f958();
    func_020207ec();
    func_0201fbb4();
    (*(s8 *) ((s8 *) (&data_020ea500) + (0)))  = -1;
    (*(s32 *) ((s8 *) (&data_020ea500) + (4))) = 1;
}
