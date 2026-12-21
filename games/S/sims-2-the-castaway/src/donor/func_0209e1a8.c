/* compiler: 1.2/sp2p3  */
/* func_0203d7cc from code-lyoko/src/auto/func_0203d7cc.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0207a7f0();
extern M2C_UNK func_0207aa38();
extern M2C_UNK func_0207b348();
extern M2C_UNK func_0209ea04();
extern M2C_UNK func_0209d3ec;
void func_0209e1a8(void *arg0, s32 arg1) {
    func_0207aa38(arg0, &func_0209d3ec, arg0, arg0 + 0x4C0, 0x400, arg1);
    func_0209ea04(arg0 + 0x4E0, 0);
    func_0207b348(arg0 + 0x4C8);
    (*(s32 *) ((s8 *) (arg0) + (0x4C4))) = 0;
    (*(s32 *) ((s8 *) (arg0) + (0x4C0))) = (s32) (*(s32 *) ((s8 *) (arg0) + (0x4C4)));
    func_0207a7f0(arg0);
}
