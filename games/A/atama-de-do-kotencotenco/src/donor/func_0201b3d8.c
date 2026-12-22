/* compiler: 2.0/sp1p5  */
/* func_0205fbac from simcity-creator/src/auto/func_0205fbac.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0201ddac(void *);
extern M2C_UNK func_02024350(s32);
extern M2C_UNK data_02034cdc;
void *func_0201b3d8(void *arg0) {
    (*(M2C_UNK **) ((s8 *) (arg0) + (0))) = &data_02034cdc;
    func_02024350((*(s32 *) ((s8 *) (arg0) + (4))));
    func_0201ddac(arg0);
    return arg0;
}
