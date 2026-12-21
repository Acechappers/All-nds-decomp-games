/* compiler: 1.2/sp2p3  */
/* func_0205c9d8 from children-of-mana/src/auto/func_0205c9d8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef short s16;
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02081c80();
extern s16 data_0213c96c;
void func_02081c94(s32 arg0, s32 arg1) {
    if (((u32) ((arg1 & 0x7F00) << 8) >> 0x10) == 0x10) {
        data_0213c96c = 1;
        return;
    }
    func_02081c80();
}
