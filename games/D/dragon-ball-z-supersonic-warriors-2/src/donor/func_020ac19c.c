/* compiler: 1.2/sp2p3  */
/* func_020637ec from children-of-mana/src/auto/func_020637ec.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020aae94(M2C_UNK);
extern s32 func_020ad158(M2C_UNK, M2C_UNK);
extern M2C_UNK func_020ad180(M2C_UNK, M2C_UNK *);
extern s32 func_020ac0c8();
extern M2C_UNK func_020ac208;
void func_020ac19c(void) {
    func_020ad180(7, &func_020ac208);
    if (func_020ac0c8() == 0) {
        return;
    }
    if (func_020ad158(7, 1) != 0) {
        return;
    }
    do {
        func_020aae94(0x64);
    } while (func_020ad158(7, 1) == 0);
}
