/* compiler: 1.2/sp2p3  */
/* func_0203ca14 from code-lyoko/src/auto/func_0203ca14.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_0209b95c(M2C_UNK);
extern M2C_UNK func_0209d44c;
extern M2C_UNK func_0209d450;
extern M2C_UNK func_0209d470;
extern M2C_UNK func_0209d474;
extern M2C_UNK func_0209d4a4;
extern M2C_UNK func_0209d4b4;
extern M2C_UNK func_0209d4f0;
extern M2C_UNK func_0209d500;
void func_0209d580(void *arg0, M2C_UNK arg1) {
    if (func_0209b95c(arg1) == 0) {
        (*(M2C_UNK **) ((s8 *) (arg0) + (0x160))) = &func_0209d500;
        (*(M2C_UNK **) ((s8 *) (arg0) + (0x164))) = &func_0209d4f0;
        (*(M2C_UNK **) ((s8 *) (arg0) + (0x168))) = &func_0209d4b4;
        (*(M2C_UNK **) ((s8 *) (arg0) + (0x16C))) = &func_0209d4a4;
        return;
    }
    (*(M2C_UNK **) ((s8 *) (arg0) + (0x160))) = &func_0209d474;
    (*(M2C_UNK **) ((s8 *) (arg0) + (0x164))) = &func_0209d470;
    (*(M2C_UNK **) ((s8 *) (arg0) + (0x168))) = &func_0209d450;
    (*(M2C_UNK **) ((s8 *) (arg0) + (0x16C))) = &func_0209d44c;
}
