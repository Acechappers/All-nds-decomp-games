#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02004ac8();
extern void func_0202410c();
extern void func_020247e4();
extern void func_0202f0d0();
extern void func_020316a8();
extern void func_02031974();
extern void func_020319c4();
extern void func_02031d3c();
extern void func_02031e84();
extern void func_020324b4();
extern void func_02032518();
extern void func_020325fc();
extern void func_02032720();
extern void func_02032c1c();
extern void func_0206e2f8();
extern char data_020ba5ac[];
extern char data_020ba5e8[];
extern char data_020bdd10[];
extern char data_020bdd4e[];
extern char data_020bdd64[];
// clang-format off
asm void func_0208ddc8(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x2c
    mov r6, r0
    mov r7, r1
    mov r5, r2
    mov r4, r3
    ldr r8, [sp, #0x50]
    bl func_0202410c
    ldr r0, =data_020ba5ac
    mov r1, #0x0
    str r0, [r6, #0x0]
    str r1, [r6, #0xa4]
    mov r2, #0x1000
    str r2, [r6, #0xd8]
    str r2, [r6, #0xdc]
    ldr r0, =0x1002
    str r2, [r6, #0xe0]
    str r0, [r6, #0x10]
    strh r1, [r6, #0xa8]
    strh r1, [r6, #0xae]
    ldrsh r3, [r6, #0xae]
    ldr r2, =data_020bdd10
    add r0, r6, #0x118
    strh r3, [r6, #0xac]
    str r2, [r6, #0x0]
    ldr r2, [r8, #0x0]
    str r2, [r6, #0xe4]
    ldrh r2, [r8, #0x4]
    strh r2, [r6, #0xe8]
    ldr r2, [r8, #0x8]
    str r2, [r6, #0xec]
    ldr r2, [r8, #0xc]
    str r2, [r6, #0xf0]
    ldr r2, [r8, #0x10]
    str r2, [r6, #0xf4]
    ldr r2, [r8, #0x14]
    str r2, [r6, #0xf8]
    str r1, [r6, #0x10c]
    str r1, [r6, #0x110]
    str r1, [r6, #0x114]
    bl func_02032c1c
    add r2, r6, #0x10
    ldr r1, [r2, #0x0]
    ldr r0, =data_020bdd4e
    bic r1, r1, #0x2
    str r1, [r2, #0x0]
    ldr r1, [r2, #0x0]
    orr r1, r1, #0x9
    str r1, [r2, #0x0]
    ldr r1, [r2, #0x0]
    bic r1, r1, #0x2
    str r1, [r2, #0x0]
    bl func_02032518
    cmp r0, #0x0
    beq L_0208deb4
    ldr r0, =data_020bdd4e
    bl func_02032518
    mov r8, r0
    b L_0208df08
L_0208deb4:
    mov r0, #0x20
    mov r1, #0x4
    mov r2, #0x0
    bl func_0202f0d0
    movs r8, r0
    beq L_0208df08
    ldr r1, =data_020bdd4e
    bl func_020324b4
    ldr r0, =data_020ba5e8
    str r0, [r8, #0x0]
    bl func_0206e2f8
    cmp r0, #0x0
    beq L_0208df08
    mov r0, r8
    bl func_02031e84
    mov r0, r8
    bl func_02031d3c
    add r1, r8, #0x1c
    ldrh r0, [r1, #0x0]
    orr r0, r0, #0x8
    strh r0, [r1, #0x0]
L_0208df08:
    mov r0, r6
    mov r1, r8
    bl func_020319c4
    ldr r0, =data_020bdd64
    bl func_02032518
    cmp r0, #0x0
    beq L_0208df34
    ldr r0, =data_020bdd64
    bl func_02032518
    mov r8, r0
    b L_0208df88
L_0208df34:
    mov r0, #0x20
    mov r1, #0x4
    mov r2, #0x0
    bl func_0202f0d0
    movs r8, r0
    beq L_0208df88
    ldr r1, =data_020bdd64
    bl func_020324b4
    ldr r0, =data_020ba5e8
    str r0, [r8, #0x0]
    bl func_0206e2f8
    cmp r0, #0x0
    beq L_0208df88
    mov r0, r8
    bl func_02031e84
    mov r0, r8
    bl func_02031d3c
    add r1, r8, #0x1c
    ldrh r0, [r1, #0x0]
    orr r0, r0, #0x8
    strh r0, [r1, #0x0]
L_0208df88:
    mov r1, r8
    mov r2, r6
    add r0, r6, #0x118
    bl func_020325fc
    mov r0, r6
    bl func_02031974
    mov r0, r6
    mov r1, #0x0
    bl func_020316a8
    mov r1, r7
    add r0, r6, #0x10c
    mov r2, #0x0
    bl func_020247e4
    add r0, r6, #0x40
    str r0, [sp, #0x0]
    add r0, r6, #0x44
    str r0, [sp, #0x4]
    add r10, sp, #0x8
    add r8, r6, #0x18
    ldmia r4!, {r0, r1, r2, r3}
    mov r9, r10
    stmia r10!, {r0, r1, r2, r3}
    ldmia r4!, {r0, r1, r2, r3}
    stmia r10!, {r0, r1, r2, r3}
    ldr r0, [r4, #0x0]
    add r7, r8, #0x18
    str r0, [r10, #0x0]
    ldmia r9!, {r0, r1, r2, r3}
    stmia r8!, {r0, r1, r2, r3}
    ldmia r9!, {r0, r1, r2, r3}
    stmia r8!, {r0, r1, r2, r3}
    ldr r0, [r9, #0x0]
    mov lr, #0x0
    str r0, [r8, #0x0]
    ldr r2, [r7, #0x4]
    ldr r1, [r7, #0x8]
    ldr r0, [r7, #0x0]
    mov ip, #0x800
    str r0, [r6, #0x3c]
    str r2, [r6, #0x40]
    str r1, [r6, #0x44]
    ldr r2, [r6, #0x3c]
    ldr r0, =0x4cd
    mov r1, r2, asr #0x1f
    umull r4, r3, r2, r0
    mla r3, r2, lr, r3
    mla r3, r1, r0, r3
    adds r1, r4, ip
    adc r0, r3, #0x0
    mov r1, r1, lsr #0xc
    orr r1, r1, r0, lsl #0x14
    str r1, [r6, #0x3c]
    ldr r2, [r6, #0x40]
    ldr r0, =0x4cd
    mov r1, r2, asr #0x1f
    umull r4, r3, r2, r0
    mla r3, r2, lr, r3
    mla r3, r1, r0, r3
    adds r1, r4, ip
    adc r0, r3, #0x0
    mov r1, r1, lsr #0xc
    orr r1, r1, r0, lsl #0x14
    str r1, [r6, #0x40]
    ldr r2, [r6, #0x44]
    ldr r0, =0x4cd
    mov r1, r2, asr #0x1f
    umull r4, r3, r2, r0
    mla r3, r2, lr, r3
    mla r3, r1, r0, r3
    adds r1, r4, ip
    adc r0, r3, #0x0
    mov r1, r1, lsr #0xc
    orr r1, r1, r0, lsl #0x14
    str r1, [r6, #0x44]
    add r11, r6, #0x3c
    ldr r1, [r11, #0x0]
    ldr r0, [r5, #0x0]
    add r0, r1, r0
    str r0, [r11, #0x0]
    ldr r0, [sp, #0x0]
    ldr r1, [r0, #0x0]
    ldr r0, [r5, #0x4]
    add r1, r1, r0
    ldr r0, [sp, #0x0]
    str r1, [r0, #0x0]
    ldr r0, [sp, #0x4]
    ldr r1, [r5, #0x8]
    ldr r0, [r0, #0x0]
    add r1, r0, r1
    ldr r0, [sp, #0x4]
    str r1, [r0, #0x0]
    ldr r2, [r7, #0x4]
    ldr r1, [r7, #0x8]
    ldr r0, [r7, #0x0]
    str r0, [r6, #0xfc]
    str r2, [r6, #0x100]
    str r1, [r6, #0x104]
    ldr r1, [r6, #0xfc]
    ldr r0, [r6, #0x100]
    ldr r2, [r6, #0x104]
    orr r0, r1, r0
    orrs r0, r2, r0
    beq L_0208e130
    add r0, r6, #0xfc
    mov r1, r0
    bl func_02004ac8
L_0208e130:
    ldr r0, [sp, #0x54]
    ldr r2, [r6, #0xfc]
    mov r1, #0x800
    smull r4, r3, r2, r0
    adds r4, r4, r1
    adc r2, r3, #0x0
    mov r3, r4, lsr #0xc
    orr r3, r3, r2, lsl #0x14
    str r3, [r6, #0xfc]
    ldr r2, [r6, #0x100]
    ldr r3, [sp, #0x58]
    smull r5, r4, r2, r0
    adds r5, r5, r1
    adc r2, r4, #0x0
    mov r4, r5, lsr #0xc
    orr r4, r4, r2, lsl #0x14
    str r4, [r6, #0x100]
    ldr r4, [r6, #0x104]
    ldr r2, =0xc350
    smull r5, r0, r4, r0
    adds r1, r5, r1
    adc r0, r0, #0x0
    mov r1, r1, lsr #0xc
    orr r1, r1, r0, lsl #0x14
    str r1, [r6, #0x104]
    str r3, [r6, #0x108]
    add r0, r6, #0x118
    mov r1, #0x0
    str r2, [r6, #0x134]
    bl func_02032720
    add r3, r6, #0x128
    ldrb r0, [r3, #0x0]
    ldr r1, =0x129
    mov r2, #0x4
    bic r0, r0, #0x1
    swpb r0, r0, [r3]
    add r1, r6, r1
    swpb r0, r2, [r1]
    mov r0, r6
    add sp, sp, #0x2c
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bx lr
}
// clang-format on
