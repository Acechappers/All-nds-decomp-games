/* compiler: 1.2/sp2p3  */
/* func_0205876c from children-of-mana/src/auto/func_0205876c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern void func_020027c4(M2C_UNK);
extern void func_02006e40(M2C_UNK);
extern s32 data_020c3904;
extern s32 data_020e5328;
extern s32 data_020e532c;
void func_020040a8(void) {
    if (data_020c3904 != -1) {
        func_02006e40(data_020c3904);
    }
    func_020027c4(data_020e532c);
    data_020e532c = 0;
    data_020e5328 = 0;
}
