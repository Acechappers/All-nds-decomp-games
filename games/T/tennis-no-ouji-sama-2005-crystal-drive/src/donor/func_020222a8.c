/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* G3CS_Direct3 from https://github.com/RushRE/SonicRushAdventure-Decomp lib/NitroSDK/src/gx/g3c.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned long u32;
typedef int BOOL;
typedef struct {
    u8 *curr_cmd;
    u32 *curr_param;
    u32 *bottom;
    u32 length;
    BOOL param0_cmd_flg;
} GXDLInfo;
extern void func_020222a8(GXDLInfo *info, int op, u32 param0, u32 param1, u32 param2);
void func_020222a8(GXDLInfo *info, int op, u32 param0, u32 param1, u32 param2) {
    info->param0_cmd_flg = 0;

    *info->curr_cmd         = (u8) (op);
    *(info->curr_param + 0) = param0;
    *(info->curr_param + 1) = param1;
    *(info->curr_param + 2) = param2;
}
