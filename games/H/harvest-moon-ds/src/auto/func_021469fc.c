#include "m2c.h"
typedef struct {
    u32 size;
    u32 sect;
    u32 page;
    u32 width;
    u32 program;
    u32 write;
    u32 writeTotal;
    u32 f34;
    u32 f38;
    u32 f3c;
    u8 status;
} Spec;
typedef struct {
    u32 result;
    u32 type;
    u8 pad[0x10];
    Spec spec;
} Cmd;
typedef struct {
    Cmd *cmd;
} W;
extern W data_022c8f00;
void func_021417d0(void *, s32, s32);
void func_021469fc(u32 type) {
    Cmd *cmd = data_022c8f00.cmd;
    func_021417d0(&cmd->spec, 0, 0x48);
    cmd->type = type;
    if (type != 0) {
        u32 size         = 1 << (((s32) type >> 8) & 0xFF);
        s32 dev          = type & 0xFF;
        cmd->spec.size   = size;
        cmd->spec.status = 0xFF;
        if (dev == 1) {
            switch (size) {
                case 0x200:
                    cmd->spec.page    = 0x10;
                    cmd->spec.width   = 1;
                    cmd->spec.program = 5;
                    cmd->spec.status  = 0xF0;
                    break;
                case 0x2000:
                    cmd->spec.page    = 0x20;
                    cmd->spec.width   = 2;
                    cmd->spec.program = 5;
                    cmd->spec.status  = 0;
                    break;
                case 0x10000:
                    cmd->spec.page    = 0x80;
                    cmd->spec.width   = 2;
                    cmd->spec.program = 10;
                    cmd->spec.status  = 0;
                    break;
                default:
                    goto bad;
            }
            cmd->spec.sect = cmd->spec.page;
            return;
        } else if (dev == 2) {
            switch (size) {
                case 0x40000:
                    cmd->spec.write      = 0x19;
                    cmd->spec.writeTotal = 0x12C;
                    cmd->spec.f3c        = 0x12C;
                    cmd->spec.f38        = 0x1388;
                    cmd->spec.f34        = 0x1388;
                    break;
                case 0x80000:
                case 0x100000:
                    cmd->spec.write      = 0x19;
                    cmd->spec.writeTotal = 0x12C;
                    cmd->spec.f3c        = 0x12C;
                    cmd->spec.f38        = 0x1388;
                    break;
                default:
                    goto bad;
            }
            cmd->spec.sect    = 0x10000;
            cmd->spec.page    = 0x100;
            cmd->spec.width   = 3;
            cmd->spec.program = 5;
            return;
        } else if (dev == 3) {
            switch (size) {
                case 0x2000:
                case 0x8000:
                    cmd->spec.page   = size;
                    cmd->spec.sect   = size;
                    cmd->spec.width  = 2;
                    cmd->spec.status = 0;
                    return;
            }
        }
    bad:
        cmd->type                 = 0;
        cmd->spec.size            = cmd->type;
        data_022c8f00.cmd->result = 3;
    }
}
