#include "m2c.h"
typedef struct {
    void *vt;
    u8 body[0x48];
} F;
extern u8 data_0217c70c[];
extern u8 data_02194c30[];
void func_020c7724(F *);
void func_020c7734(F *, void *);
void func_020c7850(F *, s32, void *);
void func_020c7864(F *, s32, s32);
void func_020c77ac(F *);
void *func_020c8b28(s32);
void func_020c8b40(void *);
void func_02140988(void *, s32);
void func_0213ea2c(void *, u32, u32);
void func_0213ea84(void *, u32, u32);
void func_0212f304(s32 which) {
    u32 start;
    u32 end;
    F f;
    void *buf;
    s32 size;
    f.vt = data_0217c70c;
    func_020c7724(&f);
    func_020c7734(&f, data_02194c30);
    func_020c7850(&f, 4, &start);
    func_020c7850(&f, 4, &end);
    size = end - start;
    buf  = func_020c8b28(size);
    func_020c7864(&f, start, 0);
    func_020c7850(&f, size, buf);
    func_02140988(buf, size);
    if (which != 0) {
        func_0213ea2c(buf, 0x1400, size);
    } else {
        func_0213ea84(buf, 0x1400, size);
    }
    func_020c8b40(buf);
    f.vt = data_0217c70c;
    func_020c77ac(&f);
}
