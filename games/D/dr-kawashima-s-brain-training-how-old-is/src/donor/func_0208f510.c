/* compiler: 1.2/sp3  */
/* func_02004510 from heroes-of-mana/src/auto/func_02004510.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern M2C_UNK data_020e4aa8;
extern void *func_0208d8ac(void *list, void *prev);
s32 func_0208f510(u32 param_1) {
    s32 count = 0;
    u8 *node;

    node = (u8 *) func_0208d8ac(&data_020e4aa8, ((void *) 0));
    if (node != ((void *) 0)) {
        do {
            if (*(u16 *) (node + 0x34) == 1) {
                if (*(u16 *) (node + 0x38) == param_1) {
                    count++;
                }
            }
            node = (u8 *) func_0208d8ac(&data_020e4aa8, node);
        } while (node != ((void *) 0));
    }
    return count;
}
