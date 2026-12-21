/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02056608 from children-of-mana/src/auto/func_02056608.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned short u16;
typedef volatile u16 vu16;
typedef unsigned int u32;
typedef volatile u32 vu32;
extern void func_020a4e44(void);
extern int data_020d50d4;
extern u16 data_020dad08;
extern void func_020a4fdc(void);
extern int func_020a8ad8(void);
extern void func_020aaea0(void);
extern void func_020ab4dc(u32 channel, void *destination, u32 value, u32 size);
extern void func_020ab5a0(u32 value, void *destination, u32 size);
void func_020a4e44(void) {
    (*(vu16 *) 0x04000304) |= 0x8000;
    (*(vu16 *) 0x04000304) = ((*(vu16 *) 0x04000304) & ~0x20e) | 0x20e;
    (*(vu16 *) 0x04000304) |= 1;
    func_020a4fdc();
    if (!data_020dad08) {
        do {
            int lock = func_020a8ad8();
            if (lock == -3) {
                func_020aaea0();
            }
            data_020dad08 = lock;
        } while (!data_020dad08);
    }
    (*(vu16 *) 0x04000004) = 0;
    (*(vu32 *) 0x04000000) = 0;
    if (data_020d50d4 != -1) {
        func_020ab4dc(data_020d50d4, (void *) 0x04000008, 0, 96);
        *(vu16 *) 0x0400006c = 0;
        func_020ab4dc(data_020d50d4, (void *) 0x04001000, 0, 112);
    } else {
        volatile u32 main_zero = 0;
        func_020ab5a0(main_zero, (void *) 0x04000008, 96);
        *(vu16 *) 0x0400006c = 0;
        {
            volatile u32 sub_zero = 0;
            func_020ab5a0(sub_zero, (void *) 0x04001000, 112);
        }
    }
    *(vu16 *) 0x04000020 = 256;
    *(vu16 *) 0x04000026 = 256;
    *(vu16 *) 0x04000030 = 256;
    *(vu16 *) 0x04000036 = 256;
    *(vu16 *) 0x04001020 = 256;
    *(vu16 *) 0x04001026 = 256;
    *(vu16 *) 0x04001030 = 256;
    *(vu16 *) 0x04001036 = 256;
}
