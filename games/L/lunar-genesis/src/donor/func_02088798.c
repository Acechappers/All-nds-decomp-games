/* compiler: 1.2/sp2p3  */
/* func_020981f4 from pokemon-dash/src/auto/func_020981f4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020868b0(void *);
extern M2C_UNK func_020886bc(void *);
extern M2C_UNK func_02080e1c(M2C_UNK *);
extern M2C_UNK func_02080e8c(M2C_UNK *);
extern M2C_UNK data_0213f9a8;
void func_02088798(void *arg0) {
    func_02080e8c(&data_0213f9a8);
    if (((s32) ((*(s32 *) ((s8 *) (arg0) + (0x10C))) << 0x1E) >> 0x1F) != 0) {
        func_020868b0(arg0);
    }
    func_020886bc(arg0);
    func_02080e1c(&data_0213f9a8);
}
