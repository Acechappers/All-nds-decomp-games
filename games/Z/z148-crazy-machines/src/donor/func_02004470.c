/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* OSi_UnlockAllMutex from https://github.com/kh-recoded-decomp/kh-recoded-decomp eu/libs/nitro/os/calls/OSi_UnlockAllMutex.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned long u32;
typedef volatile u32 vu32;
typedef struct {
    u8 pad_00[0x88];
    void *mutexQueue;
} OSThread;
typedef struct {
    u8 pad_00[8];
    u32 owner;
    vu32 tagAndCount;
} OSMutex;
extern void *func_02003880(void **queue);
extern void func_02003db0(void *queue);
void func_02004470(OSThread *thread) {
    OSMutex *mutex;
    u32 tag;

    if (thread->mutexQueue == ((void *) 0)) {
        return;
    }
    do {
        mutex              = func_02003880(&thread->mutexQueue);
        tag                = mutex->tagAndCount & 0xff000000;
        mutex->owner       = 0;
        mutex->tagAndCount = tag & 0xffffff;
        func_02003db0(mutex);
    } while (thread->mutexQueue != ((void *) 0));
}
