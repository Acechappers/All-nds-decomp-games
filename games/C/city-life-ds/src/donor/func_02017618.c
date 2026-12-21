/* compiler: 2.0/sp1p5  */
/* NNS_G3dPlttLoad from blue-dragon-awakened-shadow/src/auto/NNS_G3dPlttLoad.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02004ee0();
extern M2C_UNK func_02004f14(void *, u32, s32);
extern M2C_UNK func_02004f80();
void func_02017618(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        func_02004ee0();
    }
    func_02004f14(arg0 + (*(s32 *) ((s8 *) (arg0) + (0x38))), (u32) ((*(s32 *) ((s8 *) (arg0) + (0x2C))) << 0x10) >> 0xD,
                  (*(u16 *) ((s8 *) (arg0) + (0x30))) * 8);
    (*(u16 *) ((s8 *) (arg0) + (0x32))) = (u16) ((*(u16 *) ((s8 *) (arg0) + (0x32))) | 1);
    if (arg1 == 0) {
        return;
    }
    func_02004f80();
}
