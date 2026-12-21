/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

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

void func_02008ad4(void);
SNDCommand *func_020086b8(s32 flags);
void func_02008778(s32 flags);
void func_02008cfc(void *work);
void func_02008740(SNDCommand *cmd);
extern void *data_020e5b00;
extern SNDCommand data_020e4fc0[0x74];
extern SNDCommand data_020e5a88;
extern SNDCommand data_020e42a0[];
extern SndCmdState data_020e3fc0;
extern u8 data_020e4020[];

void func_020084d4(void) {
    SNDCommand *cmd;
    s32 i;

    func_02008ad4();
    data_020e3fc0.freeList = data_020e42a0;
    for (i = 0; i < 0xFF; i++) {
        data_020e42a0[i].next = &data_020e42a0[i + 1];
    }
    data_020e4fc0[0x73].next  = NULL;
    data_020e3fc0.freeListEnd = &data_020e5a88;
    data_020e3fc0.unk_08      = NULL;
    data_020e3fc0.unk_0C      = NULL;
    data_020e3fc0.unk_1C      = 0;
    data_020e3fc0.unk_14      = 0;
    data_020e3fc0.unk_18      = 0;
    data_020e3fc0.unk_20      = 1;
    data_020e3fc0.unk_04      = NULL;
    data_020e5b00             = data_020e4020;
    func_02008cfc(data_020e4020);
    cmd = func_020086b8(1);
    if (cmd == NULL) {
        return;
    }
    cmd->id     = 0x1D;
    cmd->arg[0] = (s32) data_020e5b00;
    func_02008740(cmd);
    func_02008778(1);
}
