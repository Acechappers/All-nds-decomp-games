/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* OSi_ExitThread_ArgSpecified from https://github.com/Yokimitsuro/khrecoded-decomp
 * libs/nitro/os/calls/OSi_ExitThread_ArgSpecified.c (license: CC0-1.0), reused by tools/donor_match.py */
typedef unsigned int u32;
typedef struct OSContext {
    u32 cpsr;
    u32 registers[1];
    unsigned char padding08[0x5c];
} OSContext;
typedef struct OSThread {
    OSContext context;
    int state;
} OSThread;
typedef struct OSThreadSystem {
    unsigned char padding00[0x14];
    void *destructorStack;
} OSThreadSystem;
extern OSThreadSystem data_021057c4;
extern void func_02004094(OSContext *context, u32 entryPoint, u32 stackPointer);
extern void func_0200414c(OSContext *context);
extern void func_02003ccc(void *argument);
// clang-format off
asm void func_02003c74(OSThread *thread, void *argument)
{
    stmfd sp!, {r3, r4, r5, lr}
    ldr r2, =data_021057c4
    mov r5, r0
    ldr r2, [r2, #0x14]
    mov r4, r1
    cmp r2, #0
    beq noDestructorStack
    ldr r1, =func_02003ccc
    bl func_02004094
    ldr r0, [r5]
    mov r1, #1
    orr r2, r0, #0x80
    stmia r5, {r2, r4}
    mov r0, r5
    str r1, [r5, #0x64]
    bl func_0200414c
    ldmfd sp!, {r3, r4, r5, pc}
noDestructorStack:
    mov r0, r4
    bl func_02003ccc
    ldmfd sp!, {r3, r4, r5, pc}
}
// clang-format on
