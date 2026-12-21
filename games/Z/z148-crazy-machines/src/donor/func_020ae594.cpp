/* compiler: 2.0/sp1p5 -O4,p -ipa file -inline on,noauto */
/* StarCamera_Spawn from https://github.com/tangosdev/sm64ds-decomp src/actors/StarCamera_Spawn.cpp (license: MIT), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed int s32;
typedef unsigned long size_t;
struct fBase_c;
struct fLiNdBaPr_c {
    fLiNdBaPr_c *prev;
    fLiNdBaPr_c *next;
    fBase_c *owner;
    u16 currentPriority;
    u16 nextPriority;

    ~fLiNdBaPr_c();
};
extern "C" void _ZN6Memory10DeallocateEPvP4Heap(void *, void *);
extern "C" void *data_020a0eac;
extern "C" void *func_020cd080(unsigned size);
struct fBase_c {

    struct SceneNode {
        SceneNode *parent;
        SceneNode *child;
        SceneNode *prev;
        SceneNode *next;
        fBase_c *owner;

        SceneNode();
        void Reset();
    };

    struct Manager {
        SceneNode sceneNode;
        fLiNdBaPr_c behaviorNode;
        fLiNdBaPr_c renderNode;

        Manager(fBase_c *owner_) {
            sceneNode.owner = owner_;
            {
                fLiNdBaPr_c *node     = &behaviorNode;
                node->prev            = 0;
                node->next            = 0;
                node->owner           = owner_;
                node->currentPriority = 0;
                node->nextPriority    = 0;
            }
            {
                fLiNdBaPr_c *node     = &renderNode;
                node->prev            = 0;
                node->next            = 0;
                node->owner           = owner_;
                node->currentPriority = 0;
                node->nextPriority    = 0;
            }
        }

        void SetBehaviorPriority(u16 priority) {
            fLiNdBaPr_c *node     = &behaviorNode;
            node->currentPriority = priority;
            node->nextPriority    = priority;
        }

        void SetRenderPriority(u16 priority) {
            fLiNdBaPr_c *node     = &renderNode;
            node->currentPriority = priority;
            node->nextPriority    = priority;
        }
    };

    u32 uniqueID;
    u32 param1;
    u16 actorID;
    u8 aliveState;
    u8 shouldBeKilled;
    u8 unk_010;
    u8 unk_011;
    u8 unk_012;

    u8 pauseFlags;
    Manager manager;

    void *lifecycleState;
    void *heap;

    fBase_c();

    virtual s32 InitResources();
    virtual bool BeforeInitResources();
    virtual void AfterInitResources(u32 vfSuccess);
    virtual s32 CleanupResources();
    virtual int BeforeCleanupResources();
    virtual void AfterCleanupResources(u32 vfSuccess);
    virtual s32 Behavior();
    virtual int BeforeBehavior();
    virtual void AfterBehavior(u32 vfSuccess);
    virtual s32 Render();
    virtual int BeforeRender();
    virtual void AfterRender(u32 vfSuccess);
    virtual void OnPendingDestroy();
    virtual int Virtual34(u32 a, u32 b);
    virtual int Virtual38(u32 a, u32 b);
    virtual bool OnHeapCreated();
    virtual ~fBase_c();

    typedef int (fBase_c::*ProcessFunction)();
    typedef bool (fBase_c::*BeforeProcessFunction)();
    typedef void (fBase_c::*AfterProcessFunction)(u32);

    int Process(ProcessFunction action, BeforeProcessFunction before, AfterProcessFunction after);
    void MarkForDestruction();

    static void *operator new(size_t size) {
        return func_020cd080((unsigned) size);
    }

    void operator delete(void *ptr) {
        _ZN6Memory10DeallocateEPvP4Heap(ptr, data_020a0eac);
    }
};
extern "C" void *func_020ae5b0(void *thiz);
extern "C" void *func_020ae594(void) {
    void *p = fBase_c::operator new(0xd4);
    if (p == 0) {
        return p;
    }
    return func_020ae5b0(p);
}
