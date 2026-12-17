/* compiler: 2.0/sp1p5  */
/* OS_InitArena from blue-dragon-awakened-shadow/src/auto/OS_InitArena.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_02088cf4(M2C_UNK);
extern s32 func_02088dd4(M2C_UNK);
extern M2C_UNK func_02088e78(M2C_UNK, s32);
extern M2C_UNK func_02088e8c(M2C_UNK, s32);
extern s32 data_0218007c;
void func_02088b84(void) {
    if (data_0218007c != 0) {
        return;
    }
    data_0218007c = 1;
    func_02088e78(0, func_02088cf4(0));
    func_02088e8c(0, func_02088dd4(0));
    func_02088e8c(2, 0);
    func_02088e78(2, 0);
    func_02088e78(3, func_02088cf4(3));
    func_02088e8c(3, func_02088dd4(3));
    func_02088e78(4, func_02088cf4(4));
    func_02088e8c(4, func_02088dd4(4));
    func_02088e78(5, func_02088cf4(5));
    func_02088e8c(5, func_02088dd4(5));
    func_02088e78(6, func_02088cf4(6));
    func_02088e8c(6, func_02088dd4(6));
}
