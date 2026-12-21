/* compiler: 2.0/sp1p5  */
/* func_020315b8 from blue-dragon-plus/src/auto/func_020315b8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_02021148(M2C_UNK);
extern M2C_UNK func_0202388c;
extern M2C_UNK func_02023900;
extern M2C_UNK func_02023910;
extern M2C_UNK func_02023948;
extern M2C_UNK func_02023958;
extern M2C_UNK func_02023980;
extern M2C_UNK func_02023984;
extern M2C_UNK func_020239a0;
void func_0202380c(void *arg0, M2C_UNK arg1) {
    if (func_02021148(arg1) == 0) {
        (*(M2C_UNK **) ((s8 *) (arg0) + (0x164))) = &func_0202388c;
        (*(M2C_UNK **) ((s8 *) (arg0) + (0x168))) = &func_02023900;
        (*(M2C_UNK **) ((s8 *) (arg0) + (0x16C))) = &func_02023910;
        (*(M2C_UNK **) ((s8 *) (arg0) + (0x170))) = &func_02023948;
        return;
    }
    (*(M2C_UNK **) ((s8 *) (arg0) + (0x164))) = &func_02023958;
    (*(M2C_UNK **) ((s8 *) (arg0) + (0x168))) = &func_02023980;
    (*(M2C_UNK **) ((s8 *) (arg0) + (0x16C))) = &func_02023984;
    (*(M2C_UNK **) ((s8 *) (arg0) + (0x170))) = &func_020239a0;
}
