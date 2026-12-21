/* compiler: 2.0/sp1p5 -O2,p */
/* func_020084d4 from city-life-ds/src/auto/func_020084d4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
typedef struct SNDCommand {
    struct SNDCommand *next;
    s32 id;
    s32 arg[4];
} SNDCommand;
typedef struct {
    SNDCommand *freeList;
    SNDCommand *unk_04;
    SNDCommand *unk_08;
    SNDCommand *unk_0C;
    SNDCommand *freeListEnd;
    s32 unk_14;
    s32 unk_18;
    s32 unk_1C;
    s32 unk_20;
} SndCmdState;
extern void func_02058700(void);
extern SNDCommand *func_020583a0(s32 flags);
extern void func_02058460(s32 flags);
extern void func_020588fc(void *work);
extern void func_02058428(SNDCommand *cmd);
extern void *data_020ea000;
extern SNDCommand data_020e94c0[0x74];
extern SNDCommand data_020e9f88;
extern SNDCommand data_020e87a0[];
extern SndCmdState data_020e84c0;
extern u8 data_020e8520[];
void func_020581bc(void) {
    SNDCommand *cmd;
    s32 i;

    func_02058700();
    data_020e84c0.freeList = data_020e87a0;
    for (i = 0; i < 0xFF; i++) {
        data_020e87a0[i].next = &data_020e87a0[i + 1];
    }
    data_020e94c0[0x73].next  = ((void *) 0);
    data_020e84c0.freeListEnd = &data_020e9f88;
    data_020e84c0.unk_08      = ((void *) 0);
    data_020e84c0.unk_0C      = ((void *) 0);
    data_020e84c0.unk_1C      = 0;
    data_020e84c0.unk_14      = 0;
    data_020e84c0.unk_18      = 0;
    data_020e84c0.unk_20      = 1;
    data_020e84c0.unk_04      = ((void *) 0);
    data_020ea000             = data_020e8520;
    func_020588fc(data_020e8520);
    cmd = func_020583a0(1);
    if (cmd == ((void *) 0)) {
        return;
    }
    cmd->id     = 0x1D;
    cmd->arg[0] = (s32) data_020ea000;
    func_02058428(cmd);
    func_02058460(1);
}
