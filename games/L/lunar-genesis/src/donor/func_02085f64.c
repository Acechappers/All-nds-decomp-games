/* compiler: 1.2/sp2p3  */
/* func_02073d4c from children-of-mana/src/auto/func_02073d4c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02085640(M2C_UNK *, void *);
extern M2C_UNK func_0208616c(void *);
extern M2C_UNK func_020861cc(M2C_UNK *, void *);
extern M2C_UNK data_0213f028;
void func_02085f64(void *arg0, s8 arg1) {
    M2C_UNK *temp_r4;

    temp_r4 = (*(M2C_UNK **) ((s8 *) (arg0) + (4)));
    if (temp_r4 != ((void *) 0)) {
        func_02085640(temp_r4, arg0);
        (*(M2C_UNK **) ((s8 *) (arg0) + (4))) = ((void *) 0);
    }
    func_02085640(&data_0213f028, arg0);
    (*(s8 *) ((s8 *) (arg0) + (0x3D))) = arg1;
    if (temp_r4 != ((void *) 0)) {
        func_020861cc(temp_r4, arg0);
    }
    func_0208616c(arg0);
}
