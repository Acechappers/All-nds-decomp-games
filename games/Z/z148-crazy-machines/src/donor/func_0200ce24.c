/* compiler: 2.0/sp1p5  */
/* func_0203c08c from fairy-tail-kardia/src/auto/func_0203c08c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02000b64(s32);
extern M2C_UNK func_0200c1f0();
extern s32 func_0200c400();
extern M2C_UNK func_0200c5f8(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK);
extern M2C_UNK func_02005b24();
extern M2C_UNK data_02107b00;
void func_0200ce24(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    func_02000b64(0x02000BAC);
    func_0200c1f0();
    if (arg0 != (arg0 & func_0200c400())) {
        func_02005b24();
    }
    func_0200c5f8(&data_02107b00, 1, arg1, arg2);
}
