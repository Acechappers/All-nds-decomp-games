/* compiler: 1.2/sp2p3  */
/* func_020637ec from children-of-mana/src/auto/func_020637ec.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02044bb0(M2C_UNK);
extern s32 func_02046c2c(M2C_UNK, M2C_UNK);
extern M2C_UNK func_02046c54(M2C_UNK, M2C_UNK *);
extern s32 func_02045b9c();
extern M2C_UNK func_02045cdc;
void func_02045c70(void) {
    func_02046c54(7, &func_02045cdc);
    if (func_02045b9c() == 0) {
        return;
    }
    if (func_02046c2c(7, 1) != 0) {
        return;
    }
    do {
        func_02044bb0(0x64);
    } while (func_02046c2c(7, 1) == 0);
}
