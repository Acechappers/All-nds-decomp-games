/* compiler: 1.2/sp2p3  */
/* func_0213c82c from harvest-moon-ds/src/auto/func_0213c82c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020a0a90();
extern M2C_UNK func_020a394c();
extern M2C_UNK func_020aa5d0();
extern M2C_UNK func_020aa560();
extern s32 data_020d9ef4;
extern M2C_UNK data_020da738;
void func_020a35e0(s32 arg0, s32 arg1, void *arg2) {
    if (arg0 != (*(s32 *) ((s8 *) (arg2) + (0x128)))) {
        return;
    }
    func_020aa5d0(&data_020da738);
    if (data_020d9ef4 != 0) {
        func_020aa5d0(data_020d9ef4 + 0x498);
    }
    func_020a394c(arg2);
    (*(s32 *) ((s8 *) (arg2) + (0x128))) = 0;
    (*(s32 *) ((s8 *) (arg2) + (0x12C))) = 0;
    (*(s8 *) ((s8 *) (arg2) + (0x120)))  = 0;
    if ((s32) (*(s32 *) ((s8 *) (arg2) + (0x11C))) > 0) {
        func_020a0a90(arg2);
        (*(s32 *) ((s8 *) (arg2) + (0x11C))) = 0;
    }
    func_020aa560(&data_020da738);
    if (data_020d9ef4 == 0) {
        return;
    }
    func_020aa560(data_020d9ef4 + 0x498);
}
