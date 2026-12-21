/* compiler: 2.0/sp1p5  */
/* NNS_SndInit from blue-dragon-awakened-shadow/src/auto/NNS_SndInit.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02006ee0();
extern M2C_UNK func_0200b1d4(M2C_UNK *);
extern M2C_UNK func_0200b1ec(M2C_UNK *);
extern M2C_UNK func_0201c8a0();
extern M2C_UNK func_0201cbb0();
extern M2C_UNK func_0201d864();
extern M2C_UNK data_020ff160;
extern M2C_UNK data_020ff170;
extern M2C_UNK data_020ff17c;
extern M2C_UNK func_0201c760;
extern M2C_UNK func_0201c798;
void func_0201c688(void) {
    if ((*(s32 *) ((s8 *) (&data_020ff160) + (0xC))) != 0) {
        return;
    }
    (*(s32 *) ((s8 *) (&data_020ff160) + (0xC))) = 1;
    func_02006ee0();
    (*(M2C_UNK **) ((s8 *) (&data_020ff160) + (0x10))) = &func_0201c760;
    (*(s32 *) ((s8 *) (&data_020ff160) + (0x14)))      = 0;
    (*(M2C_UNK **) ((s8 *) (&data_020ff160) + (0x1C))) = &func_0201c798;
    (*(s32 *) ((s8 *) (&data_020ff160) + (0x20)))      = 0;
    func_0200b1d4(&data_020ff170);
    func_0200b1ec(&data_020ff17c);
    func_0201c8a0();
    func_0201d864();
    func_0201cbb0();
    (*(s8 *) ((s8 *) (&data_020ff160) + (0)))  = -1;
    (*(s32 *) ((s8 *) (&data_020ff160) + (4))) = 1;
}
