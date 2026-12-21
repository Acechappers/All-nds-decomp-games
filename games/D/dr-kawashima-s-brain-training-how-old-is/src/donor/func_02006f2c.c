/* compiler: 2.0/sp1p5  */
/* func_020086b8 from mysims/src/auto/func_020086b8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_01ff8474(void);
extern M2C_UNK func_02004d54(M2C_UNK);
extern void func_02004ca4(M2C_UNK);
extern M2C_UNK func_02004f50(void);
extern void func_02006fa8(M2C_UNK);
extern void func_02006f18(void);
extern void func_020072e8(M2C_UNK);
extern void func_0200d7a4(M2C_UNK);
void func_02006f2c(s32 arg0) {
    if (*(u16 *) 0x027FFC40 == 2) {
        func_02006f18();
    }
    func_0200d7a4((s32) (u16) func_02004f50());
    func_020072e8(0);
    func_020072e8(1);
    func_020072e8(2);
    func_020072e8(3);
    func_02004d54(0x40000);
    func_02004ca4(-1);
    *(s32 *) 0x027FFC20 = arg0;
    func_02006fa8(0x10);
    func_01ff8474();
}
