/* compiler: 2.0/sp1p5  */
/* func_0203b15c from fairy-tail-kardia/src/auto/func_0203b15c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_0207f398(M2C_UNK);
extern M2C_UNK func_020872fc(s32, s32, M2C_UNK);
s32 func_02080de8(void *arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0                             = func_0207f398(arg1);
    (*(s32 *) ((s8 *) (arg0) + (0xAC))) = temp_r0;
    func_020872fc(temp_r0, arg0 + 0xB0, 0x40);
    return 1;
}
