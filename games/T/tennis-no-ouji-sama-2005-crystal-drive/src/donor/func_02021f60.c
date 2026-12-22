/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* G3C_VtxXY from https://github.com/RushRE/SonicRushAdventure-Decomp lib/NitroSDK/src/gx/g3c.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short int u16;
typedef unsigned long u32;
typedef signed short int s16;
typedef int BOOL;
typedef s16 fx16;
typedef struct {
    u8 *curr_cmd;
    u32 *curr_param;
    u32 *bottom;
    u32 length;
    BOOL param0_cmd_flg;
} GXDLInfo;
extern void func_0202230c(GXDLInfo *info, int op, u32 param0);
extern void G3CS_VtxXY(GXDLInfo *info, fx16 x, fx16 y);
extern void func_020221b8(GXDLInfo *info, int n);
extern void func_02021f60(GXDLInfo *info, fx16 x, fx16 y);
static inline void G3CS_VtxXY(GXDLInfo *info, fx16 x, fx16 y) {
    func_0202230c(info, 0x25, (((u32) ((u32) (u16) ((x)) | ((u32) (u16) ((y)) << 16)))));
}
extern const u16(*ctrdgi_fl_maxtime);
void func_0202230c(GXDLInfo *info, int op, u32 param0);
void func_020221b8(GXDLInfo *info, int n);
void func_02021f60(GXDLInfo *info, fx16 x, fx16 y) {
    G3CS_VtxXY(info, x, y);
    func_020221b8(info, 1);
}
