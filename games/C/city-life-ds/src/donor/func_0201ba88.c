/* compiler: 2.0/sp1p5  */
/* NNSi_G3dGetTexPatAnmPlttNameByIdx from blue-dragon-awakened-shadow/src/auto/NNSi_G3dGetTexPatAnmPlttNameByIdx.c (same code
 * in another game of this workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned long u32;
void *func_0201ba88(void *arg0, u32 arg1) {
    if ((arg0 != ((void *) 0)) && (arg1 < (u32) (*(u8 *) ((s8 *) (arg0) + (7))))) {
        return arg0 + (*(u16 *) ((s8 *) (arg0) + (0xA))) + (arg1 * 0x10);
    }
    return ((void *) 0);
}
