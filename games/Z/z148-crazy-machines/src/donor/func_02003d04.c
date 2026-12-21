/* compiler: 2.0/sp1p5  */
/* OSi_ExitThread_Destroy from blue-dragon-awakened-shadow/src/auto/OSi_ExitThread_Destroy.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0200382c(s32, void *);
extern M2C_UNK func_0200390c(void *);
extern M2C_UNK func_02003db0(void *);
extern M2C_UNK func_02003e6c();
extern M2C_UNK func_02004028();
extern M2C_UNK func_02004058();
extern M2C_UNK func_02004470(void *);
extern M2C_UNK func_02005b24();
extern M2C_UNK data_021057c4;
void func_02003d04(void) {
    s32 temp_r0;
    void *temp_r4;

    temp_r4 = *(*(void ***) ((s8 *) (&data_021057c4) + (8)));
    func_02004028();
    func_02004470(temp_r4);
    temp_r0 = (*(s32 *) ((s8 *) (temp_r4) + (0x78)));
    if (temp_r0 != 0) {
        func_0200382c(temp_r0, temp_r4);
    }
    func_0200390c(temp_r4);
    (*(s32 *) ((s8 *) (temp_r4) + (0x64))) = 2;
    func_02003db0(temp_r4 + 0x9C);
    func_02004058();
    func_02003e6c();
    func_02005b24();
}
