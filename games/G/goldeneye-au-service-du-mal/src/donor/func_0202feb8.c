/* compiler: 1.2/sp2p3  */
/* func_0202fed0 from goldeneye-rogue-agent/src/auto/func_0202fed0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02010238(M2C_UNK *);
extern M2C_UNK func_02010258(M2C_UNK *);
extern M2C_UNK data_020c3f28;
extern M2C_UNK data_020c3f30;
void func_0202feb8(void) {
    u16 temp_r4;

    temp_r4 = (*(u16 *) ((s8 *) (&data_020c3f28) + (4)));
    func_02010258(&data_020c3f30);
    func_02010238(&data_020c3f28);
    if ((*(u16 *) ((s8 *) (&data_020c3f28) + (4))) != 0) {
        (*(u16 *) ((s8 *) (&data_020c3f28) + (4))) = (u16) ((*(u16 *) ((s8 *) (&data_020c3f28) + (4))) + temp_r4);
    }
}
