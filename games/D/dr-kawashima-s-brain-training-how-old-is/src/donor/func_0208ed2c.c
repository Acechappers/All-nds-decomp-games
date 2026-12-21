/* compiler: 2.0/sp1p5  */
/* SetPlayerPriority from blue-dragon-awakened-shadow/src/auto/SetPlayerPriority.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0208d8c4(M2C_UNK *, void *);
extern M2C_UNK func_0208ef70(M2C_UNK *, void *);
extern M2C_UNK func_0208ef14(void *);
extern M2C_UNK data_020e4aa8;
void func_0208ed2c(void *arg0, s8 arg1) {
    M2C_UNK *temp_r4;

    temp_r4 = (*(M2C_UNK **) ((s8 *) (arg0) + (4)));
    if (temp_r4 != ((void *) 0)) {
        func_0208d8c4(temp_r4, arg0);
        (*(M2C_UNK **) ((s8 *) (arg0) + (4))) = ((void *) 0);
    }
    func_0208d8c4(&data_020e4aa8, arg0);
    (*(s8 *) ((s8 *) (arg0) + (0x3D))) = arg1;
    if (temp_r4 != ((void *) 0)) {
        func_0208ef70(temp_r4, arg0);
    }
    func_0208ef14(arg0);
}
