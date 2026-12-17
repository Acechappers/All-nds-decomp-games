/* compiler: 1.2/sp2p3  */
/* func_0205da90 from goldeneye-rogue-agent/src/auto/func_0205da90.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0202f078(s32, M2C_UNK);
extern s32 data_020d0f78;
void func_0205db18(void) {
    if (data_020d0f78 == 0) {
        return;
    }
    func_0202f078(data_020d0f78, 0);
    data_020d0f78 = 0;
}
