/* compiler: 1.2/sp2p3  */
/* func_0202ffb8 from goldeneye-rogue-agent/src/auto/func_0202ffb8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02039e40(u16, u16, M2C_UNK);
extern M2C_UNK func_02039e64(u16, u16, M2C_UNK);
extern M2C_UNK func_02039e88(M2C_UNK, u16);
extern s32 data_020baa04;
extern s32 data_020baa08;
extern s32 data_020baa0c;
extern s32 data_020baa10;
extern s32 data_020baa14;
void func_0202ffa0(void) {
    func_02039e88(0, (u16) (data_020baa14 | (data_020baa14 << 5) | (data_020baa14 << 0xA)));
    func_02039e64((u16) (data_020baa10 | (data_020baa10 << 5) | (data_020baa10 << 0xA)),
                  (u16) (data_020baa0c | (data_020baa0c << 5) | (data_020baa0c << 0xA)), 0);
    func_02039e40((u16) (data_020baa08 | (data_020baa08 << 5) | (data_020baa08 << 0xA)),
                  (u16) (data_020baa04 | (data_020baa04 << 5) | (data_020baa04 << 0xA)), 1);
}
