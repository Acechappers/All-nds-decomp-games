/* compiler: 1.2/sp2p3  */
/* func_02009198 from code-lyoko/src/auto/func_02009198.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02004cac();
extern M2C_UNK func_02004ce4();
extern M2C_UNK func_02004e20();
extern M2C_UNK func_02004ea0(void *);
extern M2C_UNK func_02005404(void *);
extern M2C_UNK func_020054e4(s32, void *);
extern M2C_UNK func_02005968(void *);
extern M2C_UNK func_02006c74();
extern void **data_020e53b0;
void func_02004f74(void) {
    s32 temp_r0;
    void *temp_r4;

    temp_r4 = *data_020e53b0;
    func_02004ce4();
    func_02005968(temp_r4);
    temp_r0 = (*(s32 *) ((s8 *) (temp_r4) + (0x78)));
    if (temp_r0 != 0) {
        func_020054e4(temp_r0, temp_r4);
    }
    func_02005404(temp_r4);
    (*(s32 *) ((s8 *) (temp_r4) + (0x64))) = 2;
    func_02004ea0(temp_r4 + 0x9C);
    func_02004cac();
    func_02004e20();
    func_02006c74();
}
