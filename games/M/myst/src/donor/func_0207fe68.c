/* compiler: 2.0/sp1p5  */
/* func_02059bb8 from crafting-mama/src/auto/func_02059bb8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02088880(M2C_UNK *);
extern M2C_UNK func_02088904(M2C_UNK *);
extern M2C_UNK func_0207e9c0(void *);
extern M2C_UNK func_0207ff00(void *);
extern M2C_UNK data_0217d6a8;
extern M2C_UNK data_0217f118;
void func_0207fe68(void *arg0) {
    func_02088880(&data_0217f118);
    if ((*(s32 *) ((s8 *) (&data_0217d6a8) + (4))) != 0) {
        func_02088880((*(s32 *) ((s8 *) (&data_0217d6a8) + (4))) + 0x10C8);
    }
    if (((s32) ((*(s32 *) ((s8 *) (arg0) + (0x118))) << 0x1E) >> 0x1F) != 0) {
        func_0207e9c0(arg0);
    }
    if (((s32) ((*(s32 *) ((s8 *) (arg0) + (0x118))) << 0x1F) >> 0x1F) != 0) {
        (*(M2C_UNK(**)(void *))((s8 *) (arg0) + (0x178)))(arg0);
    }
    func_0207ff00(arg0);
    func_02088904(&data_0217f118);
    if ((*(s32 *) ((s8 *) (&data_0217d6a8) + (4))) == 0) {
        return;
    }
    func_02088904((*(s32 *) ((s8 *) (&data_0217d6a8) + (4))) + 0x10C8);
}
