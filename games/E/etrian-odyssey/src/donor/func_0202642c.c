/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0206e750 from children-of-mana/src/auto/func_0206e750.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned long u32;
typedef volatile u32 vu32;
typedef vu32 REGType32v;
extern void func_02007564(const void *srcp, volatile void *destp, u32 size);
extern void func_020075c8(const void *srcp, void *destp, u32 size);
static inline void MI_CpuSend32(const void *src, volatile void *dest, u32 size) {
    ((void) 0);
    ((void) 0);
    ((void) 0);

    func_02007564(src, dest, size);
}
static inline void MI_CpuCopyFast(const void *src, void *dest, u32 size) {
    ((void) 0);
    ((void) 0);
    ((void) 0);

    func_020075c8(src, dest, size);
}
typedef struct NNSG3dGeBuffer_ {
    u32 idx;
    u32 data[192];
} NNSG3dGeBuffer;
extern void func_02026600(void);
extern void func_02026618(void);
extern void func_0202642c(u32 op, const u32 *args, u32 num);
extern volatile int data_020ef788;
extern NNSG3dGeBuffer *data_020ef784;
static inline void sendNB(const void *src, void *dst, u32 szByte) {
    MI_CpuSend32(src, dst, szByte);
}
extern void func_02026618(void);
extern void func_02026600(void);
void func_0202642c(u32 op, const u32 *args, u32 num) {
    if (data_020ef784) {
        if (data_020ef788) {
            if (data_020ef784->idx + 1 + num <= 192) {
                data_020ef784->data[data_020ef784->idx++] = op;
                if (num > 0) {
                    MI_CpuCopyFast(args, &data_020ef784->data[data_020ef784->idx], num << 2);
                    data_020ef784->idx += num;
                }

                return;
            }
        }

        if (data_020ef784->idx != 0) {
            func_02026618();
        } else {
            if (data_020ef788) {
                func_02026600();
            }
        }
    } else {
        if (data_020ef788) {
            func_02026600();
        }
    }

    (*(REGType32v *) (0x04000000 + 0x400)) = op;
    sendNB(args, (void *) &(*(REGType32v *) (0x04000000 + 0x400)), num << 2);
}
