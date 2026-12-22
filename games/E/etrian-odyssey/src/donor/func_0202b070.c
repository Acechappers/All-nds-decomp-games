/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0208e984 from dr-kawashima-s-brain-training-how-old-is/src/donor/func_0208e984.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef unsigned long u32;
extern void func_0202b070(void);
typedef struct NNSGfdFramPlttVramManager {
    u32 loAddr;
    u32 hiAddr;
    u32 szTotal;
} NNSGfdFrmPlttVramManager;
extern NNSGfdFrmPlttVramManager data_020ef794;
void func_0202b070(void) {
    data_020ef794.loAddr = 0x00000;
    data_020ef794.hiAddr = data_020ef794.szTotal;
}
