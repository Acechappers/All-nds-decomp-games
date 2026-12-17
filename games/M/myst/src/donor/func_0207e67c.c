/* compiler: 2.0/sp1p5  */
/* PlayerHeapDisposeCallback from blue-dragon-awakened-shadow/src/auto/PlayerHeapDisposeCallback.c (same code in another game
 * of this workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02080fc4(s32, void *);
extern M2C_UNK func_0207f454();
extern M2C_UNK data_0217d0b8;
void func_0207e67c(void *arg0) {
    void *temp_r1;

    if ((*(s32 *) ((s8 *) (arg0) + (8))) == 0) {
        return;
    }
    func_0207f454();
    temp_r1 = (*(void **) ((s8 *) (arg0) + (0xC)));
    if (temp_r1 != ((void *) 0)) {
        (*(s32 *) ((s8 *) (temp_r1) + (8))) = 0;
        return;
    }
    func_02080fc4(((*(s32 *) ((s8 *) (arg0) + (0x10))) * 0x24) + (s32) &data_0217d0b8 + 0xC, arg0);
}
