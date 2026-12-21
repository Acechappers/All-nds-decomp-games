/* compiler: 2.0/sp1p5  */
/* NNSi_SndPlayerPause from blue-dragon-awakened-shadow/src/auto/NNSi_SndPlayerPause.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02006b1c(u8);
void func_0201cf08(void *arg0, u8 arg1) {
    if ((arg0 != ((void *) 0)) && (arg1 != (*(u8 *) ((s8 *) (arg0) + (0x2E))))) {
        func_02006b1c((*(u8 *) ((s8 *) (arg0) + (0x3C))));
        (*(u8 *) ((s8 *) (arg0) + (0x2E))) = arg1;
    }
}
