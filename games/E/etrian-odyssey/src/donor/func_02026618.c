/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0206e93c from children-of-mana/src/auto/func_0206e93c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned long u32;
typedef volatile u32 vu32;
typedef vu32 REGType32v;
extern void func_02007564(const void *srcp, volatile void *destp, u32 size);
static inline void MI_CpuSend32(const void *src, volatile void *dest, u32 size) {
    ((void) 0);
    ((void) 0);
    ((void) 0);

    func_02007564(src, dest, size);
}
typedef struct NNSG3dGeBuffer_ {
    u32 idx;
    u32 data[192];
} NNSG3dGeBuffer;
extern void func_02026600(void);
extern void func_02026618(void);
extern volatile int data_020ef788;
extern NNSG3dGeBuffer *data_020ef784;
static inline void sendNB(const void *src, void *dst, u32 szByte) {
    MI_CpuSend32(src, dst, szByte);
}
void func_02026618(void) {
    if (data_020ef788) {
        func_02026600();
    }

    if (data_020ef784 && data_020ef784->idx > 0) {
        sendNB(&data_020ef784->data[0], (void *) &(*(REGType32v *) (0x04000000 + 0x400)), data_020ef784->idx << 2);
        data_020ef784->idx = 0;
    }
}
extern void func_02026600(void);
