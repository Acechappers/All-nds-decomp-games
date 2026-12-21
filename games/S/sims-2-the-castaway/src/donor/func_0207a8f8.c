/* compiler: 1.2/sp2p3  */
/* func_02009198 from code-lyoko/src/auto/func_02009198.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0207a57c();
extern M2C_UNK func_0207a5b4();
extern M2C_UNK func_0207a7a4();
extern M2C_UNK func_0207a824(void *);
extern M2C_UNK func_0207ad88(void *);
extern M2C_UNK func_0207ae68(s32, void *);
extern M2C_UNK func_0207b204(void *);
extern M2C_UNK func_0207c354();
extern void **data_020c5728;
void func_0207a8f8(void) {
    s32 temp_r0;
    void *temp_r4;

    temp_r4 = *data_020c5728;
    func_0207a5b4();
    func_0207b204(temp_r4);
    temp_r0 = (*(s32 *) ((s8 *) (temp_r4) + (0x78)));
    if (temp_r0 != 0) {
        func_0207ae68(temp_r0, temp_r4);
    }
    func_0207ad88(temp_r4);
    (*(s32 *) ((s8 *) (temp_r4) + (0x64))) = 2;
    func_0207a824(temp_r4 + 0x9C);
    func_0207a57c();
    func_0207a7a4();
    func_0207c354();
}
