/* compiler: 1.2/sp2p3  */
/* func_02073d4c from children-of-mana/src/auto/func_02073d4c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0209e820(M2C_UNK *, void *);
extern M2C_UNK func_0209aaac(void *);
extern M2C_UNK func_0209ab0c(M2C_UNK *, void *);
extern M2C_UNK data_020d477c;
void func_0209a8a4(void *arg0, s8 arg1) {
    M2C_UNK *temp_r4;

    temp_r4 = (*(M2C_UNK **) ((s8 *) (arg0) + (4)));
    if (temp_r4 != ((void *) 0)) {
        func_0209e820(temp_r4, arg0);
        (*(M2C_UNK **) ((s8 *) (arg0) + (4))) = ((void *) 0);
    }
    func_0209e820(&data_020d477c, arg0);
    (*(s8 *) ((s8 *) (arg0) + (0x3D))) = arg1;
    if (temp_r4 != ((void *) 0)) {
        func_0209ab0c(temp_r4, arg0);
    }
    func_0209aaac(arg0);
}
