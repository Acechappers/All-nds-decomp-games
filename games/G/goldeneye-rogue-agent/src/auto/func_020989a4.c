#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02014974();
extern void func_0202f0d0();
extern void func_020316a8();
extern void func_02031974();
extern void func_020319c4();
extern void func_02031d3c();
extern void func_02031e84();
extern void func_02032450();
extern void func_020324b4();
extern void func_02032518();
extern void func_020325fc();
extern void func_02032720();
extern void func_0205d0dc();
extern void func_0205d1b0();
extern void func_0206e2f8();
extern char data_020ba5e8[];
extern char data_020be0ec[];
extern char data_020be0fd[];
extern char data_020be112[];
extern char data_020e1118[];
extern char data_020e112c[];
extern char data_020e1140[];
// clang-format off
asm void func_020989a4(void) {
    stmfd sp!, {r4, r5, r6, lr}
    sub sp, sp, #0x50
    mov r3, r1
    mov r6, r0
    mov r5, r2
    ldr r1, =0xb2acca1b
    add r0, sp, #0x0
    mov r2, r3
    bl func_0205d1b0
    ldr r0, =data_020e112c
    ldr r0, [r0, r5, lsl #0x2]
    cmp r0, #0x0
    bne L_02098a80
    ldr r1, =0x2e4bc914
    add r0, sp, #0x0
    bl func_0205d0dc
    movs r2, r0
    beq L_02098a80
    ldrsb r0, [r2, #0x0]
    cmp r0, #0x0
    beq L_02098a80
    ldr r1, =data_020be0ec
    add r0, sp, #0xc
    bl func_02014974
    add r0, sp, #0xc
    bl func_02032518
    cmp r0, #0x0
    beq L_02098a24
    add r0, sp, #0xc
    bl func_02032518
    mov r4, r0
    b L_02098a78
L_02098a24:
    mov r0, #0x20
    mov r1, #0x4
    mov r2, #0x0
    bl func_0202f0d0
    movs r4, r0
    beq L_02098a78
    add r1, sp, #0xc
    bl func_020324b4
    ldr r0, =data_020ba5e8
    str r0, [r4, #0x0]
    bl func_0206e2f8
    cmp r0, #0x0
    beq L_02098a78
    mov r0, r4
    bl func_02031e84
    mov r0, r4
    bl func_02031d3c
    add r1, r4, #0x1c
    ldrh r0, [r1, #0x0]
    orr r0, r0, #0x8
    strh r0, [r1, #0x0]
L_02098a78:
    ldr r0, =data_020e112c
    str r4, [r0, r5, lsl #0x2]
L_02098a80:
    ldr r1, =data_020e112c
    mov r0, r6
    ldr r1, [r1, r5, lsl #0x2]
    bl func_020319c4
    ldr r0, =data_020e1118
    ldr r0, [r0, r5, lsl #0x2]
    cmp r0, #0x0
    bne L_02098b10
    ldr r1, =0xc0b23b8
    add r0, sp, #0x0
    bl func_0205d0dc
    movs r2, r0
    beq L_02098b10
    ldrsb r0, [r2, #0x0]
    cmp r0, #0x0
    beq L_02098b10
    ldr r1, =data_020be0fd
    add r0, sp, #0xc
    bl func_02014974
    add r0, sp, #0xc
    bl func_02032518
    cmp r0, #0x0
    beq L_02098ae8
    add r0, sp, #0xc
    bl func_02032518
    b L_02098b08
L_02098ae8:
    mov r0, #0x20
    mov r1, #0x4
    mov r2, #0x0
    bl func_0202f0d0
    cmp r0, #0x0
    beq L_02098b08
    add r1, sp, #0xc
    bl func_02032450
L_02098b08:
    ldr r1, =data_020e1118
    str r0, [r1, r5, lsl #0x2]
L_02098b10:
    ldr r0, =data_020e1118
    mov r2, r6
    ldr r1, [r0, r5, lsl #0x2]
    add r0, r6, #0xe4
    bl func_020325fc
    ldr r0, [r6, #0x11c]
    cmp r0, #0x0
    beq L_02098bc4
    ldr r0, =data_020e1140
    ldr r0, [r0, r5, lsl #0x2]
    cmp r0, #0x0
    bne L_02098bb0
    ldr r1, =0x89c4457b
    add r0, sp, #0x0
    bl func_0205d0dc
    movs r2, r0
    beq L_02098bb0
    ldrsb r0, [r2, #0x0]
    cmp r0, #0x0
    beq L_02098bb0
    ldr r1, =data_020be112
    add r0, sp, #0xc
    bl func_02014974
    add r0, sp, #0xc
    bl func_02032518
    cmp r0, #0x0
    beq L_02098b88
    add r0, sp, #0xc
    bl func_02032518
    b L_02098ba8
L_02098b88:
    mov r0, #0x20
    mov r1, #0x4
    mov r2, #0x0
    bl func_0202f0d0
    cmp r0, #0x0
    beq L_02098ba8
    add r1, sp, #0xc
    bl func_02032450
L_02098ba8:
    ldr r1, =data_020e1140
    str r0, [r1, r5, lsl #0x2]
L_02098bb0:
    ldr r0, =data_020e1140
    mov r2, r6
    ldr r1, [r0, r5, lsl #0x2]
    add r0, r6, #0x100
    bl func_020325fc
L_02098bc4:
    add r2, r6, #0x10
    ldr r1, [r2, #0x0]
    mov r0, r6
    orr r1, r1, #0x9
    str r1, [r2, #0x0]
    bl func_02031974
    mov r0, r6
    mov r1, #0x0
    bl func_020316a8
    mov r1, #0x0
    add r0, r6, #0xe4
    str r1, [r6, #0xfc]
    bl func_02032720
    add r1, r6, #0xf5
    mov r0, #0x4
    swpb r0, r0, [r1]
    ldr r0, [r6, #0x11c]
    cmp r0, #0x0
    beq L_02098c34
    add r0, r6, #0x100
    mov r1, #0x0
    bl func_02032720
    ldr r0, =0x111
    mov r1, #0x0
    str r1, [r6, #0x118]
    add r1, r6, r0
    mov r0, #0x4
    swpb r0, r0, [r1]
L_02098c34:
    ldr r0, =0x4c4b40
    str r0, [r6, #0x120]
    add sp, sp, #0x50
    ldmfd sp!, {r4, r5, r6, lr}
    bx lr
}
// clang-format on
