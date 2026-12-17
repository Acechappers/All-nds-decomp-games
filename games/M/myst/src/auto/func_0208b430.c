/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0208b430 from https://github.com/Yokimitsuro/khdays-decomp libs/nitro/snd/calls/func_0208b430.c (license:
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
extern SNDCommandMgr data_02180264;
extern SNDCommand *data_02180288[8];
extern SNDCommand data_02180540[0x100];
extern int _Z20DisableIRQInterruptsv(void);
extern void _Z20SetIRQInterruptStatei(int state);
extern void func_02088ac4(void *address, unsigned int size);
extern SNDCommand *func_0208b260(int block);
extern int func_0208a408(int channel, unsigned int data, int err);
extern void func_0208b7ec(void);
int func_0208b430(unsigned int flags) {
    int state = _Z20DisableIRQInterruptsv();

    if (data_02180264.reservedHead == 0) {
        _Z20SetIRQInterruptStatei(state);
        return 1;
    }

    if (data_02180264.sentBlockCount >= 8) {
        if ((flags & 1) == 0) {
            _Z20SetIRQInterruptStatei(state);
            return 0;
        }
        do {
            func_0208b260(1);
        } while (data_02180264.sentBlockCount >= 8);
        if (data_02180264.reservedHead == 0) {
            _Z20SetIRQInterruptStatei(state);
            return 1;
        }
    }

    func_02088ac4(data_02180540, sizeof(data_02180540));

    if (func_0208a408(7, (unsigned int) data_02180264.reservedHead, 0) < 0) {
        if ((flags & 1) == 0) {
            _Z20SetIRQInterruptStatei(state);
            return 0;
        }
        while (data_02180264.sentBlockCount >= 8 || func_0208a408(7, (unsigned int) data_02180264.reservedHead, 0) < 0) {
            _Z20SetIRQInterruptStatei(state);
            func_0208b260(0);
            state = _Z20DisableIRQInterruptsv();
            func_02088ac4(data_02180540, sizeof(data_02180540));
            if (data_02180264.reservedHead == 0) {
                _Z20SetIRQInterruptStatei(state);
                return 1;
            }
        }
    }

    data_02180288[data_02180264.sentRingIndex] = data_02180264.reservedHead;
    data_02180264.sentRingIndex++;
    if (data_02180264.sentRingIndex > 8) {
        data_02180264.sentRingIndex = 0;
    }
    data_02180264.reservedHead = 0;
    data_02180264.reservedTail = 0;
    data_02180264.sentBlockCount++;
    data_02180264.nextTag++;
    _Z20SetIRQInterruptStatei(state);

    if ((flags & 2) != 0) {
        func_0208b7ec();
    }
    return 1;
}
