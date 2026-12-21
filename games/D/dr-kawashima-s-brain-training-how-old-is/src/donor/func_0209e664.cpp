/* compiler: 1.2/sp2p3 -O4,p -inline on,noauto */
/* _ZN6Scene89onDestroyEv from dragon-ball-z-supersonic-warriors-2/src/donor/func_02095c88.cpp (same code in another game of
 * this workspace), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned long u32;
typedef signed long i32;
typedef unsigned long size_t;
typedef signed long s32;
union Mat2x2 {
    struct _ {
        i32 m00, m01;
        i32 m10, m11;
    } s;
    i32 v[2][2];
    i32 a[2 * 2];
};
union Mat3x3 {
    struct _ {
        i32 m00, m01, m02;
        i32 m10, m11, m12;
        i32 m20, m21, m22;
    } s;
    i32 v[3][3];
    i32 a[3 * 3];
};
union Mat4x3 {
    struct _ {
        i32 m00, m01, m02;
        i32 m10, m11, m12;
        i32 m20, m21, m22;
        i32 m30, m31, m32;
    } s;
    i32 v[4][3];
    i32 a[4 * 3];
};
union Mat4x4 {
    struct _ {
        i32 m00, m01, m02, m03;
        i32 m10, m11, m12, m13;
        i32 m20, m21, m22, m23;
        i32 m30, m31, m32, m33;
    } s;
    i32 m[4][4];
    i32 a[4 * 4];
};
class Vec3_32;
namespace FS {
    namespace Cache {
        extern void clear();
    }
} // namespace FS
extern "C" {
extern u32(func_ov000_02098798)(void *, u32);
class Heap;
class ProcessLink;
class ProcessNode;
class PriorityNode;
extern bool(func_0200ae9c)(Vec3_32 *);
extern bool(func_0201f000)(Vec3_32 *);
}
extern u32 func_02011d40();
class Base;
class SceneNode {
public:
    SceneNode *parent;
    SceneNode *firstChild;
    SceneNode *prev;
    SceneNode *next;
    Base *object;

    SceneNode *func_020439f0();
    SceneNode *func_02043a2c();
};
class ProcessNode {
public:
    ProcessNode *prev;
    ProcessNode *next;
    Base *object;

    void unlink();
};
class PriorityNode {
public:
    ProcessNode _;
    u16 currentPriority;
    u16 sortPriority;

    void unlink();
};
class ProcessLink {
public:
    SceneNode connect;
    PriorityNode update;
    PriorityNode render;
    ProcessNode idLookup;
};
class Base {
public:
    const u32 GetFlags(u32 a) const {
        return skipFlags & a;
    }
    u32 guid;
    u32 settings;
    u16 object_id;
    u8 state;
    bool pending_destroy;
    bool pending_update;
    bool pending_create;
    u8 _12;
    u8 skipFlags;
    ProcessLink process_link;
    void *_54;
    void *heap;

    static Base *spawnParent(u16, u32, u8);
    static Base *spawnChild(u16, Base *, u32, u8);
    static void unloadSceneOverlay(u16);
    static u32 loadSceneOverlay(u16);
    static Base *spawn(u16, ProcessLink *, u32, u8);
    static void setSpawnParams(u16, ProcessLink *, u32, u8);
    bool hasChildPendingCreation();
    void create();
    void *operator new(size_t);
    void operator delete(void *);
    Base *getParent();
    void destroy();
    Base();
    i32 processDestroy();
    i32 processCreate();
    i32 doOrderProc();
    i32 processUpdate();
    i32 procesRender();
    i32 process(s32 (Base::*)(), bool (Base::*)(), void (Base::*)(u32));
    void func_01ffd290();

    virtual s32 onCreate();
    virtual bool preCreate();
    virtual void postCreate(u32);
    virtual s32 onDestroy();
    virtual bool preDestroy();
    virtual void postDestroy(u32);

    virtual s32 onUpdate();
    virtual bool preUpdate();
    virtual void postUpdate(u32);
    virtual s32 onRender();
    virtual bool preRender();
    virtual void postRender(u32);
    virtual void pendingDestroy();
    virtual bool prepareResourcesSafe(u32, Heap *);
    virtual bool prepareResourcesFast(u32, Heap *);
    virtual bool onHeapCreated();
    virtual ~Base() = 0;
};
class Object : public Base {
public:
    static Object *spawnObject(u16, Base *, u32, u8);
    static Object *spawnScene(u16, u32, u8);
    static void onInitialize();

    void postCreate(u32);
    inline ~Object() {};
};
class Scene : public Object {
public:
    u32 _5c;
    u32 _60;

    ~Scene();
    Scene();

    static void prepareFirstScene();
    static Scene *tryChangeScene();
    static void switchToCorruptedSave(u32 settings);

    bool preCreate();
    void postCreate(u32);
    bool preDestroy();
    void postDestroy(u32);
    bool preUpdate();
    void postUpdate(u32);
    bool preRender();
    void postRender(u32);
};
class Scene8 : public Scene {
public:
    u8 _pad[0x4];

    inline Scene8();
    ~Scene8();
    static void *create();

    s32 onCreate();
    s32 onDestroy();
    s32 onUpdate();
    s32 onRender();
    void pendingDestroy();
};
i32 Scene8::onDestroy() {
    FS::Cache::clear();
    func_02011d40();
    return true;
}
