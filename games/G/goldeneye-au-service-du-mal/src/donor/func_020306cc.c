/* compiler: 1.2/sp2p3  */
/* func_020306e4 from goldeneye-rogue-agent/src/auto/func_020306e4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0200c004(M2C_UNK *, M2C_UNK *);
extern M2C_UNK func_02039c2c();
extern M2C_UNK func_02039ed4(M2C_UNK *);
extern M2C_UNK func_02039efc(M2C_UNK);
extern M2C_UNK func_02039f24();
extern M2C_UNK data_020baf98;
extern M2C_UNK data_020bafa4;
extern M2C_UNK data_020c5e5c;
extern M2C_UNK data_020c5f18;
void func_020306cc(M2C_UNK arg0, s32 arg1) {
    func_0200c004(&data_020bafa4, &data_020c5f18);
    (*(s32 *) ((s8 *) (&data_020c5e5c) + (0xFC))) = (s32) ((*(s32 *) ((s8 *) (&data_020c5e5c) + (0xFC))) & ~8);
    func_02039ed4(&data_020baf98);
    func_02039efc(arg0);
    func_02039f24();
    func_02039c2c();
    *(s32 *) 0x040004A4 = 0x011800C0;
    *(s32 *) 0x04000500 = 1;
    *(s32 *) 0x04000480 = arg1;
    *(s32 *) 0x0400048C = 0xFFF0;
    *(s32 *) 0x0400048C = 0x100;
    *(s32 *) 0x0400048C = 0x10;
    *(s32 *) 0x0400048C = 0x100;
    *(s32 *) 0x0400048C = 0x10;
    *(s32 *) 0x0400048C = 0xFF00;
    *(s32 *) 0x0400048C = 0xFFF0;
    *(s32 *) 0x0400048C = 0xFF00;
    *(s32 *) 0x0400048C = 0x100;
    *(s32 *) 0x0400048C = 0xFFF0;
    *(s32 *) 0x0400048C = 0x100;
    *(s32 *) 0x0400048C = 0x10;
    *(s32 *) 0x0400048C = 0xFF00;
    *(s32 *) 0x0400048C = 0x10;
    *(s32 *) 0x0400048C = 0xFF00;
    *(s32 *) 0x0400048C = 0xFFF0;
    *(s32 *) 0x0400048C = 0x0100FFF0;
    *(s32 *) 0x0400048C = 0;
    *(s32 *) 0x0400048C = 0x01000010;
    *(s32 *) 0x0400048C = 0;
    *(s32 *) 0x0400048C = 0xFF000010;
    *(s32 *) 0x0400048C = 0;
    *(s32 *) 0x0400048C = 0xFF00FFF0;
    *(s32 *) 0x0400048C = 0;
    *(s32 *) 0x04000504 = 0;
}
