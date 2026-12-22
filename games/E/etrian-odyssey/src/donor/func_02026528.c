/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0206e84c from children-of-mana/src/auto/func_0206e84c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned long u32;
typedef int BOOL;
extern u32 data_020c3904;
typedef void (*MIDmaCallback)(void *);
extern void func_020073f0(u32 dmaNo, const void *src, u32 commandLength, MIDmaCallback callback, void *arg);
extern void func_020071f4(u32 dmaNo, const void *src, u32 commandLength, MIDmaCallback callback, void *arg);
extern void func_02026618(void);
extern void func_02026528(const void *src, u32 szByte);
extern void func_0202642c(u32 op, const u32 *args, u32 num);
extern volatile int data_020ef788;
extern void func_02026618(void);
extern void func_020265f4(void *arg);
extern BOOL data_020ef78c;
void func_02026528(const void *src, u32 szByte) {
    ((void) 0);
    ((void) 0);

    if (szByte < 256 || (data_020c3904) == ((u32) ~0)) {
        func_0202642c(*(const u32 *) src, (const u32 *) src + 1, (szByte >> 2) - 1);
    } else {
        func_02026618();
        data_020ef788 = 1;

        if (data_020ef78c) {
            func_020071f4((data_020c3904), src, szByte, &func_020265f4, (void *) &data_020ef788);
        } else {
            func_020073f0((data_020c3904), src, szByte, &func_020265f4, (void *) &data_020ef788);
        }
    }
}
extern void func_0202642c(u32 op, const u32 *args, u32 num);
