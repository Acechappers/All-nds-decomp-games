/* compiler: 2.0/sp1p5 -flag no-opt_dead_assignments */
struct V3 {
    int x, y, z;
    V3() {}
    V3(int a, int b, int c) :
        x(a),
        y(b),
        z(c) {}
    V3 &operator=(const V3 &v) {
        x = v.x;
        y = v.y;
        z = v.z;
        return *this;
    }
};
struct VO {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual void f8();
    virtual void f9();
    virtual void f10();
    virtual void f11(void *);
};
typedef struct Obj {
    void *vt;
    int a4;
    int a8;
    unsigned char c, d, e, f;
    V3 v10;
    V3 v1c;
    V3 v28;
    unsigned char b34, b35, b36;
    unsigned char pad37;
    unsigned char sub[0x24];
    void *p5c;
    void *p60;
} Obj;
extern "C" {
extern void *data_ov004_020ce3b8;
extern void func_ov004_020b972c(void *);
extern void *func_0202f3f8(int);
struct P3 {
    int a[3];
};
extern P3 func_ov004_020bffa0(int);
extern P3 func_ov004_020bff80(int);
extern void *func_ov004_020c9490(void *, const P3 &);
extern void *func_ov004_020ca33c(void *, const P3 &);
Obj *func_ov004_020bf9e0(Obj *o, int arg1);
}

static inline Obj *self(Obj *p) {
    return p;
}
static inline int set8(Obj *p) {
    p->a8 = 0;
    return 0;
}
static inline V3 &asg(V3 &d, const V3 &s) {
    return d = s;
}
Obj *func_ov004_020bf9e0(Obj *o, int arg1) {
    void *r6;
    o->vt    = &data_ov004_020ce3b8;
    o->c     = 0;
    o->d     = 0;
    o->e     = 0;
    o->f     = 0xff;
    o->v10.x = 0;
    o->v10.y = 0;
    o->v10.z = 0;
    o->v10.x = 0;
    o->v10.y = 0;
    o->v10.z = 0;
    o->v1c.x = 0;
    o->v1c.y = 0;
    o->v1c.z = 0;
    o->v1c.x = 0;
    o->v1c.y = 0;
    o->v1c.z = 0;
    o->v28.x = 0;
    o->v28.y = 0;
    o->v28.z = 0;
    o->v28.x = 0;
    o->v28.y = 0;
    o->v28.z = 0;
    func_ov004_020b972c(o->sub);
    o->a4        = arg1;
    o->a8        = 0;
    o->c         = 0xff;
    o->d         = 0xff;
    o->e         = 0xff;
    o->f         = 0xff;
    o->v10       = V3(0, 0, 0);
    self(o)->v1c = V3(0, 0, 0);
    o->v28       = V3(0x10000, 0x10000, 0x10000);
    o->b34       = 0;
    o->b35       = 0;
    o->b36       = 0;
    r6           = func_0202f3f8(0x1c);
    if (r6 != 0) {
        r6 = func_ov004_020c9490(r6, func_ov004_020bffa0(arg1));
    }
    o->p5c = r6;
    r6     = func_0202f3f8(0x7c);
    if (r6 != 0) {
        r6 = func_ov004_020ca33c(r6, func_ov004_020bff80(arg1));
    }
    o->p60 = r6;
    ((VO *) o->p60)->f11(o->p5c);
    return o;
}
