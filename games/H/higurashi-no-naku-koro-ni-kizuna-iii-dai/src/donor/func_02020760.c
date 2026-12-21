/* compiler: 2.0/sp1p5  */
/* func_020315b8 from blue-dragon-plus/src/auto/func_020315b8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_0201e14c(M2C_UNK);
extern M2C_UNK func_020207e0;
extern M2C_UNK func_02020854;
extern M2C_UNK func_02020864;
extern M2C_UNK func_0202089c;
extern M2C_UNK func_020208ac;
extern M2C_UNK func_020208d4;
extern M2C_UNK func_020208d8;
extern M2C_UNK func_020208f4;
void func_02020760(void *arg0, M2C_UNK arg1) {
    if (func_0201e14c(arg1) == 0) {
        (*(M2C_UNK **) ((s8 *) (arg0) + (0x164))) = &func_020207e0;
        (*(M2C_UNK **) ((s8 *) (arg0) + (0x168))) = &func_02020854;
        (*(M2C_UNK **) ((s8 *) (arg0) + (0x16C))) = &func_02020864;
        (*(M2C_UNK **) ((s8 *) (arg0) + (0x170))) = &func_0202089c;
        return;
    }
    (*(M2C_UNK **) ((s8 *) (arg0) + (0x164))) = &func_020208ac;
    (*(M2C_UNK **) ((s8 *) (arg0) + (0x168))) = &func_020208d4;
    (*(M2C_UNK **) ((s8 *) (arg0) + (0x16C))) = &func_020208d8;
    (*(M2C_UNK **) ((s8 *) (arg0) + (0x170))) = &func_020208f4;
}
