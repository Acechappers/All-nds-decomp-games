/* compiler: 1.2/sp2p3  */
/* func_02041de8 from goldeneye-rogue-agent/src/auto/func_02041de8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02009838(M2C_UNK *, M2C_UNK, M2C_UNK *);
extern M2C_UNK data_020baecc;
extern M2C_UNK data_020baedc;
extern s16 data_020c743c;
void func_02041dd0(s32 arg0, s32 arg1) {
    if ((arg1 & 0x3F) == 1) {
        data_020c743c = 1;
        return;
    }
    func_02009838(&data_020baecc, 0xDF, &data_020baedc);
}
