/* compiler: 1.2/sp2p3  */
/* func_02103e40 from sims-2-the/src/auto/func_02103e40.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
typedef unsigned long u32;
typedef struct Func02103e40Cmd {
    u8 unk_00[0xC];
    s32 unk_0C;
    s32 unk_10;
    u32 unk_14;
} Func02103e40Cmd;
typedef struct Func02103e40Obj {
    Func02103e40Cmd *unk_00;
    u8 unk_04[0x14];
    s32 unk_18;
    s32 unk_1C;
    s32 unk_20;
    u8 unk_24[0xBC];
    u8 unk_E0[0x100];
} Func02103e40Obj;
extern void func_02080f8c(u8 *, s32);
extern void func_0207f888(u8 *, s32, s32);
extern void func_0207a97c(Func02103e40Obj *);
extern s32 func_0207b0b4(Func02103e40Obj *, s32, s32);
void func_0207a8c0(Func02103e40Obj *arg0) {
    u32 len;
    u8 *buf;

    buf = arg0->unk_E0;
loop_1:
    len = (u32) arg0->unk_20;
    if (len > 0x100U) {
        len = 0x100;
    }
    func_02080f8c(buf, 0x100);
    arg0->unk_00->unk_0C = arg0->unk_18;
    arg0->unk_00->unk_10 = (s32) buf;
    arg0->unk_00->unk_14 = len;
    if (func_0207b0b4(arg0, 6, 1) != 0) {
        func_0207f888(buf, arg0->unk_1C, (s32) len);
        arg0->unk_18 = (s32) (arg0->unk_18 + len);
        arg0->unk_1C = (s32) (arg0->unk_1C + len);

        arg0->unk_20 = (s32) ((u32) arg0->unk_20 - len);
        if (arg0->unk_20 != 0) {
            goto loop_1;
        }
    }
    func_0207a97c(arg0);
}
