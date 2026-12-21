/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* SND_CommandInit from https://github.com/Yokimitsuro/khrecoded-decomp src/calls/SND_CommandInit.c (license: CC0-1.0), reused
 * by tools/donor_match.py */
typedef unsigned int u32;
typedef int BOOL;
typedef struct SNDCommand {
    struct SNDCommand *next;
    u32 id;
    u32 arg[4];
} SNDCommand;
typedef struct SNDSharedWork SNDSharedWork;
typedef struct SNDCommandQueueState {
    SNDCommand *freeList;
    u32 finishedTag;
    SNDCommand *reserveList;
    SNDCommand *reserveListEnd;
    SNDCommand *freeListEnd;
    int waitingQueueRead;
    int waitingQueueWrite;
    int waitingQueueCount;
    u32 currentTag;
    SNDCommand *waitingQueue[9];
} SNDCommandQueueState;
extern SNDCommandQueueState data_02180264;
extern SNDSharedWork data_021802c0;
extern SNDCommand data_02180540[256] __attribute__((aligned(32)));
extern SNDSharedWork *data_02181da0;
extern void func_0208b78c(void);
extern void func_0208b9b4(SNDSharedWork *work);
extern SNDCommand *func_0208b370(u32 flags);
extern void func_0208b3f8(SNDCommand *command);
extern BOOL func_0208b430(u32 flags);
void func_0208b18c(void) {
    SNDCommand *command;
    int i;

    func_0208b78c();

    data_02180264.freeList = &data_02180540[0];
    for (i = 0; i < 256 - 1; i++) {
        data_02180540[i].next = &data_02180540[i + 1];
    }
    data_02180540[256 - 1].next = ((void *) 0);
    data_02180264.freeListEnd   = &data_02180540[256 - 1];

    data_02180264.reserveList    = ((void *) 0);
    data_02180264.reserveListEnd = ((void *) 0);

    data_02180264.waitingQueueCount = 0;

    data_02180264.waitingQueueRead  = 0;
    data_02180264.waitingQueueWrite = 0;

    data_02180264.currentTag  = 1;
    data_02180264.finishedTag = 0;

    data_02181da0 = &data_021802c0;
    func_0208b9b4(data_02181da0);

    command = func_0208b370(1);
    if (command != ((void *) 0)) {
        command->id     = 0x1d;
        command->arg[0] = (u32) data_02181da0;

        func_0208b3f8(command);
        (void) func_0208b430(1);
    }
}
