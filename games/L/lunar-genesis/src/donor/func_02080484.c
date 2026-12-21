/* compiler: 1.2/sp2p3  */
/* func_020fa37c from sims-2-the/src/auto/func_020fa37c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02080268();
extern M2C_UNK func_020803a8(void *);
extern M2C_UNK func_02080768(void *);
extern M2C_UNK func_02080dcc(void *);
extern M2C_UNK func_02081c04();
extern M2C_UNK func_02081c80();
extern void **data_0213c64c;
extern M2C_UNK data_0213c66c;
void func_02080484(void) {
    void *temp_r4;

    func_02081c04();
    temp_r4 = *data_0213c64c;
    func_02080dcc(temp_r4);
    func_02080768(temp_r4);
    *((M2C_UNK *) ((s8 *) &data_0213c66c + ((*(s32 *) ((s8 *) (temp_r4) + (0x6C))) * 4))) = 0;
    (*(s32 *) ((s8 *) (temp_r4) + (0x64)))                                                = 2;
    func_020803a8(temp_r4 + 0x90);
    func_02080268();
    func_02081c80();
}
