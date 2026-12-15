/* compiler: 2.0/sp1p5 -flag no-opt_dead_assignments */
typedef int s32;
typedef unsigned char u8;
struct P3 {
    s32 x, y, z;
};
struct V2 {
    s32 x, y;
    V2() :
        x(0),
        y(0) {}
};
struct W3 : V2 {
    s32 z;
    W3(const P3 &p) {
        x = p.x;
        y = p.y;
        z = p.z;
    }
};
struct V3 {
    s32 x, y, z;
    V3() {}
    V3(int a, int b, int c) :
        x(a),
        y(b),
        z(c) {}
    V3(const P3 &p) :
        x(p.x),
        y(p.y),
        z(p.z) {}
    V3 &operator=(const W3 &v) {
        x = v.x;
        y = v.y;
        z = v.z;
        return *this;
    }
    V3 &operator=(const V3 &v) {
        x = v.x;
        y = v.y;
        z = v.z;
        return *this;
    }
};
typedef struct {
    u8 p0[4];
    s32 f4[3];
    V3 v10;
    V3 v1c;
    u8 b28;
    u8 pad1[3];
    s32 f2c[3];
    V3 v38;
    V3 v44;
    s32 f50;
    s32 f54;
    u8 b58, b59, b5a, b5b;
} O;
extern "C" {
extern void func_ov004_020b9c64(void *, void *);
extern P3 func_ov004_020b9da0(void *);
extern s32 func_ov004_020b9cd8(void *);
extern void func_ov004_020b9d44(void *, s32);
extern s32 func_ov004_020b9cf4(void *);
extern s32 null(void *);
void func_ov004_020c3b10(O *o, void *s);
}
void func_ov004_020c3b10(O *o, void *s) {
    func_ov004_020b9c64(s, o->f4);
    o->v10 = V3(func_ov004_020b9da0(s));
    o->v1c = V3(func_ov004_020b9da0(s));
    o->b28 = func_ov004_020b9cd8(s);
    func_ov004_020b9d44(s, 3);
    func_ov004_020b9c64(s, o->f2c);
    o->v38 = V3(func_ov004_020b9da0(s));
    o->v44 = W3(func_ov004_020b9da0(s));
    o->f50 = func_ov004_020b9cf4(s);
    func_ov004_020b9d44(s, 2);
    o->f54 = null(s);
    o->b58 = func_ov004_020b9cd8(s);
    o->b59 = func_ov004_020b9cd8(s);
    o->b5a = func_ov004_020b9cd8(s);
    o->b5b = func_ov004_020b9cd8(s);
}
