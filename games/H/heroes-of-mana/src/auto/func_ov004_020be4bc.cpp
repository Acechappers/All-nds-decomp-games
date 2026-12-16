/* compiler: 2.0/sp1p5 -flag no-opt_dead_assignments */
typedef int s32;
typedef unsigned char u8;
struct P3 {
    s32 x, y, z;
};
struct V3 {
    s32 x, y, z;
    V3() {}
    V3(const P3 &p) :
        x(p.x),
        y(p.y),
        z(p.z) {}
    V3 &operator=(const V3 &v) {
        x = v.x;
        y = v.y;
        z = v.z;
        return *this;
    }
};
typedef struct {
    s32 unk_00;
    s32 unk_04;
    V3 v08;
    V3 v14;
    V3 v20;
} O;
extern "C" {
extern P3 func_ov004_020b9da0(void *);
extern void func_ov004_020b9d44(void *, s32);
extern s32 func_ov004_020b9cf4(void *);
void func_ov004_020be4bc(O *o, void *s);
}
void func_ov004_020be4bc(O *o, void *s) {
    o->unk_04 = func_ov004_020b9cf4(s);
    func_ov004_020b9d44(s, 2);
    o->v08 = V3(func_ov004_020b9da0(s));
    o->v14 = V3(func_ov004_020b9da0(s));
    o->v20 = V3(func_ov004_020b9da0(s));
}
