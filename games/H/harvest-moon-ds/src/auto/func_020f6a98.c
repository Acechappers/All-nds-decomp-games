#include "m2c.h"
typedef struct {
    void *vt;
    s32 pad[0x12];
} File;
typedef struct {
    s32 x0;
    s32 id;
    u8 p8[0x48];
    u8 p50[0x80];
    u8 b0d0;
    u8 b0d1;
    u8 p0d2[2];
    s32 x0d4;
    s32 x0d8;
} S;
extern s32 data_0217c70c[], data_02181068[];
extern char data_02194358[];
extern void func_020f5bf0(void);
extern void func_0213e8b0(s32, s32, s32, s32, s32);
extern void func_020c7724(File *);
extern void func_020c7734(File *, char *);
extern void func_020c77ac(File *);
extern void func_020c7850(File *, s32, void *);
extern s32 func_020f69dc(s32, s32);
extern void func_020fab70(File *, s32);
extern void func_020faac8(File *, s32, s32, s32);
extern void func_020f6bc0(S *, s32);
extern void func_020fb284(void *, S *, s32);
extern void func_020fbd1c(S *);
extern void func_020bd0e4(S *);
void func_020f6a98(S *s) {
    s32 d[13];
    File f;
    func_020f5bf0();
    if (s->b0d0 != 0) {
        func_0213e8b0(0x04000050, 0, 0x23, 0, 0);
    } else {
        func_0213e8b0(0x04001050, 0, 0x23, 0, 0);
    }
    f.vt = data_0217c70c;
    func_020c7724(&f);
    f.vt = data_02181068;
    func_020c7734(&f, data_02194358);
    func_020fab70(&f, func_020f69dc(s->id, s->b0d1));
    func_020c7850(&f, 0x34, d);
    func_020faac8(&f, d[3], d[4] - d[3], s->x0d4);
    func_020faac8(&f, d[4], d[5] - d[4], s->x0d8);
    func_020f6bc0(s, s->b0d1);
    func_020fb284((u8 *) s + 0x50, s, s->b0d0);
    if (s->id == 0x35) {
        func_020fbd1c(s);
    } else {
        func_020bd0e4(s);
    }
    f.vt = data_0217c70c;
    func_020c77ac(&f);
}
