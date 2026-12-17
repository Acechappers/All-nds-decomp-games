/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02011954 from projets/heroes-of-mana/src/donor/func_02011954.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef unsigned short u16;
typedef int s32;
typedef volatile u32 vu32;
typedef volatile u16 vu16;
typedef s32 BOOL;
extern u32 _Z20DisableIRQInterruptsv(void);
extern u32 _Z20SetIRQInterruptStatei(u32 state);
typedef void (*PxiCallback)(u32 tag, u32 data, BOOL err);
extern void _Z29HandleCommandReceivedFromArm7v(void);
typedef union UnkPxiFifoMessage {
    struct {
        u32 tag : 5;
        u32 err : 1;
        u32 data : 26;
    } e;
    u32 raw;
} UnkPxiFifoMessage;
extern PxiCallback data_021801a0[32];
static inline s32 PxiSetToFifo(u32 data) {
    u32 enabled;

    if ((*(vu16 *) 0x04000184) & 0x4000) {
        (*(vu16 *) 0x04000184) |= 0xc000;
        return -1;
    }
    enabled = _Z20DisableIRQInterruptsv();
    if ((*(vu16 *) 0x04000184) & 2) {
        _Z20SetIRQInterruptStatei(enabled);
        return -2;
    }
    (*(vu32 *) 0x04000188) = data;
    _Z20SetIRQInterruptStatei(enabled);
    return 0;
}
static inline s32 PxiGetFromFifo(u32 *data) {
    u32 enabled;

    if ((*(vu16 *) 0x04000184) & 0x4000) {
        (*(vu16 *) 0x04000184) |= 0xc000;
        return -3;
    }
    enabled = _Z20DisableIRQInterruptsv();
    if ((*(vu16 *) 0x04000184) & 0x100) {
        _Z20SetIRQInterruptStatei(enabled);
        return -4;
    }
    *data = (*(vu32 *) 0x04100000);
    _Z20SetIRQInterruptStatei(enabled);
    return 0;
}
void _Z29HandleCommandReceivedFromArm7v(void) {
    UnkPxiFifoMessage msg;
    s32 ret;
    u32 tag;

    while (1) {
        ret = PxiGetFromFifo(&msg.raw);
        if (ret == -4) {
            return;
        }
        if (ret == -3) {
            continue;
        }
        tag = msg.e.tag;
        if (tag) {
            if (data_021801a0[tag]) {
                data_021801a0[tag](tag, msg.e.data, msg.e.err);
            } else if (!msg.e.err) {
                msg.e.err = 1;
                PxiSetToFifo(msg.raw);
            }
        }
    }
}
