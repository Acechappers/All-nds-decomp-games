/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* G3C_Translate from https://github.com/RushRE/SonicRushAdventure-Decomp lib/NitroSDK/src/gx/g3c.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned long u32;
typedef signed long s32;
typedef int BOOL;
typedef s32 fx32;
typedef struct {
    u8 *curr_cmd;
    u32 *curr_param;
    u32 *bottom;
    u32 length;
    BOOL param0_cmd_flg;
} GXDLInfo;
extern void func_020222a8(GXDLInfo *info, int op, u32 param0, u32 param1, u32 param2);
extern void G3CS_Translate(GXDLInfo *info, fx32 x, fx32 y, fx32 z);
extern void func_020221b8(GXDLInfo *info, int n);
extern void func_02022048(GXDLInfo *info, fx32 x, fx32 y, fx32 z);
static inline void G3CS_Translate(GXDLInfo *info, fx32 x, fx32 y, fx32 z) {
    func_020222a8(info, 0x1c, (u32) x, (u32) y, (u32) z);
}
void func_020222a8(GXDLInfo *info, int op, u32 param0, u32 param1, u32 param2);
void func_020221b8(GXDLInfo *info, int n);
void func_02022048(GXDLInfo *info, fx32 x, fx32 y, fx32 z) {
    G3CS_Translate(info, x, y, z);
    func_020221b8(info, 3);
}
