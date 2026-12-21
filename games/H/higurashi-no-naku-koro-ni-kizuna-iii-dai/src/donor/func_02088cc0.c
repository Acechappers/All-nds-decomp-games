/* compiler: 2.0/sp1p5  */
/* func_02024dd0 from luminous-arc-2/src/auto/func_02024dd0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02001250();
extern M2C_UNK func_02001254();
extern M2C_UNK func_02004d18();
extern M2C_UNK func_0200b2c0();
extern s32 data_020db344;
void func_02088cc0(void) {
    func_02004d18();
    func_0200b2c0();
    func_02001250();
    *(u16 *) 0x04000304 = (*(u16 *) 0x04000304 & 0xFFFFFDF1) | 0x20E;
    func_02001254();
    data_020db344 = -1;
    func_02001254();
    *(u16 *) 0x04000204 &= ~0x8000;
}
