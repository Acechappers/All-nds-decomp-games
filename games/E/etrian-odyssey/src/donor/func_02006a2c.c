/* compiler: 1.2/sp2p3  */
/* func_02007e9c from gakuen-alice-waku-waku-happy-friends/src/auto/func_02007e9c.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_01ff84a4(void);
extern void func_02004608(M2C_UNK);
extern M2C_UNK func_020046bc(M2C_UNK);
extern M2C_UNK func_020048c8(void);
extern void func_02006aac(M2C_UNK);
extern void func_02006c74(void);
extern void func_02006dbc(M2C_UNK);
extern void func_0200ce08(M2C_UNK);
void func_02006a2c(s32 arg0) {
    if (*(u16 *) 0x027FFC40 == 2) {
        func_02006c74();
    }
    func_0200ce08((s32) (u16) func_020048c8());
    func_02006dbc(0);
    func_02006dbc(1);
    func_02006dbc(2);
    func_02006dbc(3);
    func_020046bc(0x40000);
    func_02004608(-1);
    *(s32 *) 0x027FFC20 = arg0;
    func_02006aac(0x10);
    func_01ff84a4();
}
