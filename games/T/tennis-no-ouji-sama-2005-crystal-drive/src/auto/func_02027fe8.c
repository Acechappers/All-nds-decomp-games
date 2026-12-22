/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0205bad8 from https://github.com/tangosdev/sm64ds-decomp src/unnamed/arm9/0205/func_0205bad8.c (license: MIT), reused
 * by tools/donor_match.py */
typedef unsigned short u16;
typedef unsigned int u32;
extern u32 _ZN3IRQ7DisableEv(void);
extern void _ZN3IRQ7RestoreEj(u32 state);
extern void func_02024a54(u32 irqBits, void (*handler)(void));
extern void func_02024910(u32 irqBits);
extern void func_02027d74(void);
extern u16 data_0204ab64;
extern u32 data_0204ab68[];
typedef struct {
    unsigned char pad[0x388];
    unsigned int bits;
} Bits96;
void func_02027fe8(void) {
    u32 state;
    int i;
    int r5;
    int lr;
    Bits96 *p;

    volatile u16 *reg;
    int ip;

    state = _ZN3IRQ7DisableEv();
    if (data_0204ab64 == 0) {
        data_0204ab64 = 1;
        p             = (Bits96 *) 0x27ffc00;
        p->bits       = 0;
        for (i = 0; i < 0x20; i++) {
            data_0204ab68[i] = 0;
        }
        func_02024a54(0x40000, func_02027d74);
        func_02024910(0x40000);
        *(volatile u16 *) 0x4000184 = 0xc408;

        ip  = 0;
        reg = (volatile u16 *) 0x4000180;
        for (;;) {
            lr   = *reg & 0xf;
            *reg = (u16) (lr << 8);
            if (lr == 0) {
                if (ip > 4) {
                    break;
                }
            }
            r5 = 0x3e8;
            if ((*reg & 0xf) == lr) {
                for (;;) {
                    if (r5 <= 0) {
                        ip = 0;
                        break;
                    }
                    r5--;
                    if ((*reg & 0xf) != lr) {
                        break;
                    }
                }
            }
            ip++;
        }
    }
    _ZN3IRQ7RestoreEj(state);
}
