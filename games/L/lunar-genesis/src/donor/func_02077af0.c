/* compiler: 1.2/sp2p3  */
/* func_020524fc from children-of-mana/src/auto/func_020524fc.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02077838();
extern M2C_UNK func_02077934();
extern M2C_UNK func_02081e9c();
extern s32 func_02082080(M2C_UNK, M2C_UNK);
extern M2C_UNK func_020820a8(M2C_UNK, M2C_UNK *);
extern s32 data_0213b980;
extern s32 data_0213b984;
extern M2C_UNK func_02077898;
extern M2C_UNK func_020778f8;
void func_02077af0(void) {
    if (data_0213b980 != 0) {
        return;
    }
    data_0213b980 = 1;
    func_02077838();
    func_02081e9c();
    do {

    } while (func_02082080(0xD, 1) == 0);
    func_020820a8(0xD, &func_020778f8);
    func_02077934();
    func_020820a8(0xD, ((void *) 0));
    func_020820a8(0xD, &func_02077898);
    data_0213b984 = 0;
}
