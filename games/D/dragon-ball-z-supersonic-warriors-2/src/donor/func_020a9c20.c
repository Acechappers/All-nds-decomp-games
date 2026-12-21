/* compiler: 1.2/sp2p3  */
/* func_0205b074 from children-of-mana/src/auto/func_0205b074.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020a99f8();
extern M2C_UNK func_020a9b44(void *);
extern M2C_UNK func_020a9f1c(void *);
extern M2C_UNK func_020aa510(void *);
extern M2C_UNK func_020aaea0();
extern void **data_020dadd4;
extern M2C_UNK data_020dadf0;
void func_020a9c20(void) {
    void *temp_r4;

    temp_r4 = *data_020dadd4;
    func_020aa510(temp_r4);
    func_020a9f1c(temp_r4);
    *((M2C_UNK *) ((s8 *) &data_020dadf0 + ((*(s32 *) ((s8 *) (temp_r4) + (0x6C))) * 4))) = 0;
    (*(s32 *) ((s8 *) (temp_r4) + (0x64)))                                                = 2;
    func_020a9b44(temp_r4 + 0x90);
    func_020a99f8();
    func_020aaea0();
}
