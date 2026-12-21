/* compiler: 1.2/sp2p3  */
/* func_02073d4c from children-of-mana/src/auto/func_02073d4c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0203bd80(M2C_UNK *, void *);
extern M2C_UNK func_0203c858(void *);
extern M2C_UNK func_0203c8b8(M2C_UNK *, void *);
extern M2C_UNK data_020e2f3c;
void func_0203c650(void *arg0, s8 arg1) {
    M2C_UNK *temp_r4;

    temp_r4 = (*(M2C_UNK **) ((s8 *) (arg0) + (4)));
    if (temp_r4 != ((void *) 0)) {
        func_0203bd80(temp_r4, arg0);
        (*(M2C_UNK **) ((s8 *) (arg0) + (4))) = ((void *) 0);
    }
    func_0203bd80(&data_020e2f3c, arg0);
    (*(s8 *) ((s8 *) (arg0) + (0x3D))) = arg1;
    if (temp_r4 != ((void *) 0)) {
        func_0203c8b8(temp_r4, arg0);
    }
    func_0203c858(arg0);
}
