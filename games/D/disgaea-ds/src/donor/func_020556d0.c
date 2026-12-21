/* compiler: 2.0/sp1p5  */
/* OSi_ExitThread_Destroy from blue-dragon-awakened-shadow/src/auto/OSi_ExitThread_Destroy.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020551e4(s32, void *);
extern M2C_UNK func_020552c8(void *);
extern M2C_UNK func_0205589c(void *);
extern M2C_UNK func_02055954();
extern M2C_UNK func_02055b20();
extern M2C_UNK func_02055b54();
extern M2C_UNK func_02055fb8(void *);
extern M2C_UNK func_0205770c();
extern M2C_UNK data_020e8038;
void func_020556d0(void) {
    s32 temp_r0;
    void *temp_r4;

    temp_r4 = *(*(void ***) ((s8 *) (&data_020e8038) + (8)));
    func_02055b20();
    func_02055fb8(temp_r4);
    temp_r0 = (*(s32 *) ((s8 *) (temp_r4) + (0x78)));
    if (temp_r0 != 0) {
        func_020551e4(temp_r0, temp_r4);
    }
    func_020552c8(temp_r4);
    (*(s32 *) ((s8 *) (temp_r4) + (0x64))) = 2;
    func_0205589c(temp_r4 + 0x9C);
    func_02055b54();
    func_02055954();
    func_0205770c();
}
