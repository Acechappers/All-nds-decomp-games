/* compiler: 1.2/sp2p3  */
/* func_02056b34 from children-of-mana/src/auto/func_02056b34.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02002d74(u16);
extern u16 data_020e5308;
u16 func_02002644(u16 *arg0) {
    u16 temp_r4;

    temp_r4 = *arg0;
    *arg0   = 0;
    data_020e5308 |= temp_r4;
    func_02002d74(temp_r4);
    return temp_r4;
}
