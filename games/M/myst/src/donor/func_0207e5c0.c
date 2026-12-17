/* compiler: 2.0/sp1p5  */
/* ForceStopSeq from blue-dragon-awakened-shadow/src/auto/ForceStopSeq.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0208aec8(u8);
extern M2C_UNK func_0208af08(u8, s32);
extern M2C_UNK func_0207e5f8(void *);
void func_0207e5c0(void *arg0) {
    if ((*(u8 *) ((s8 *) (arg0) + (0x2C))) == 2) {
        func_0208af08((*(u8 *) ((s8 *) (arg0) + (0x3C))), 0xFFFFFD2D);
    }
    func_0208aec8((*(u8 *) ((s8 *) (arg0) + (0x3C))));
    func_0207e5f8(arg0);
}
