/* compiler: 2.0/sp1p5  */
/* OSi_ExitThread_Destroy from blue-dragon-awakened-shadow/src/auto/OSi_ExitThread_Destroy.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02003f54(s32, void *);
extern M2C_UNK func_02004038(void *);
extern M2C_UNK func_02004500(void *);
extern M2C_UNK func_020045b8();
extern M2C_UNK func_0200477c();
extern M2C_UNK func_020047b0();
extern M2C_UNK func_02004b78(void *);
extern M2C_UNK func_02006024();
extern M2C_UNK data_020fc100;
void func_02004440(void) {
    s32 temp_r0;
    void *temp_r4;

    temp_r4 = *(*(void ***) ((s8 *) (&data_020fc100) + (8)));
    func_0200477c();
    func_02004b78(temp_r4);
    temp_r0 = (*(s32 *) ((s8 *) (temp_r4) + (0x78)));
    if (temp_r0 != 0) {
        func_02003f54(temp_r0, temp_r4);
    }
    func_02004038(temp_r4);
    (*(s32 *) ((s8 *) (temp_r4) + (0x64))) = 2;
    func_02004500(temp_r4 + 0x9C);
    func_020047b0();
    func_020045b8();
    func_02006024();
}
