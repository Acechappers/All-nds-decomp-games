/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02008778 from https://github.com/Yokimitsuro/khdays-decomp libs/nitro/snd/calls/func_02008778.c (license:
 * CC0-1.0), reused by tools/donor_match.py */
typedef struct SNDCommand {
    struct SNDCommand *next;
    unsigned int id;
    unsigned int arg[4];
} SNDCommand;
typedef struct SNDCommandMgr {
    SNDCommand *freeHead;
    unsigned int processedTag;
    SNDCommand *reservedHead;
    SNDCommand *reservedTail;
    SNDCommand *freeTail;
    unsigned int unk14;
    int sentRingIndex;
    int sentBlockCount;
    unsigned int nextTag;
} SNDCommandMgr;
extern SNDCommandMgr data_020e3fc0;
extern SNDCommand *data_020e3fe4[8];
extern SNDCommand data_020e42a0[0x100];
extern int _Z20DisableIRQInterruptsv(void);
extern void _Z20SetIRQInterruptStatei(int state);
extern void func_02006618(void *address, unsigned int size);
extern SNDCommand *func_020085a8(int block);
extern int func_02009358(int channel, unsigned int data, int err);
extern void func_02008b34(void);
int func_02008778(unsigned int flags) {
    int state = _Z20DisableIRQInterruptsv();

    if (data_020e3fc0.reservedHead == 0) {
        _Z20SetIRQInterruptStatei(state);
        return 1;
    }

    if (data_020e3fc0.sentBlockCount >= 8) {
        if ((flags & 1) == 0) {
            _Z20SetIRQInterruptStatei(state);
            return 0;
        }
        do {
            func_020085a8(1);
        } while (data_020e3fc0.sentBlockCount >= 8);
        if (data_020e3fc0.reservedHead == 0) {
            _Z20SetIRQInterruptStatei(state);
            return 1;
        }
    }

    func_02006618(data_020e42a0, sizeof(data_020e42a0));

    if (func_02009358(7, (unsigned int) data_020e3fc0.reservedHead, 0) < 0) {
        if ((flags & 1) == 0) {
            _Z20SetIRQInterruptStatei(state);
            return 0;
        }
        while (data_020e3fc0.sentBlockCount >= 8 || func_02009358(7, (unsigned int) data_020e3fc0.reservedHead, 0) < 0) {
            _Z20SetIRQInterruptStatei(state);
            func_020085a8(0);
            state = _Z20DisableIRQInterruptsv();
            func_02006618(data_020e42a0, sizeof(data_020e42a0));
            if (data_020e3fc0.reservedHead == 0) {
                _Z20SetIRQInterruptStatei(state);
                return 1;
            }
        }
    }

    data_020e3fe4[data_020e3fc0.sentRingIndex] = data_020e3fc0.reservedHead;
    data_020e3fc0.sentRingIndex++;
    if (data_020e3fc0.sentRingIndex > 8) {
        data_020e3fc0.sentRingIndex = 0;
    }
    data_020e3fc0.reservedHead = 0;
    data_020e3fc0.reservedTail = 0;
    data_020e3fc0.sentBlockCount++;
    data_020e3fc0.nextTag++;
    _Z20SetIRQInterruptStatei(state);

    if ((flags & 2) != 0) {
        func_02008b34();
    }
    return 1;
}
