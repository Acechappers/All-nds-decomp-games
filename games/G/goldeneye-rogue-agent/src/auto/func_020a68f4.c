#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0200c070();
extern void func_0206e384();
extern void func_0206e394();
extern void func_0206e3a4();
extern void func_0206e3b4();
extern void func_020a9e58();
extern char data_020dedbc[];
extern char data_020e1d14[];
extern char data_020e1d18[];
extern char data_020e1d1c[];
extern char data_020e1d20[];
extern char data_020e1d24[];
extern char data_020e1d28[];
extern char data_020e1d2c[];
extern char data_020e1d34[];
extern char data_020e1d38[];
extern char data_020e1d40[];
extern char data_020e1d44[];
extern char data_020e1d4c[];
extern char data_020e1d54[];
extern char data_020e1d5c[];
extern char data_020e1d6c[];
extern char data_020e1d7c[];
extern char data_020e1d90[];
extern char data_020e1db0[];
// clang-format off
asm void func_020a68f4(void) {
    stmfd sp!, {lr}
    sub sp, sp, #0x4
    ldr r1, =data_020e1d18
    mov r0, #0x0
    swpb r0, r0, [r1]
    bl func_0206e3b4
    ldr r1, =data_020e1d1c
    swpb r0, r0, [r1]
    bl func_0206e3a4
    ldr r1, =data_020e1d20
    swpb r0, r0, [r1]
    bl func_0206e384
    ldr r1, =data_020e1d14
    swpb r0, r0, [r1]
    bl func_0206e394
    ldr r1, =0x3938700
    ldr r2, =data_020e1d40
    mul r1, r0, r1
    str r1, [r2, #0x0]
    ldr r2, =data_020e1d24
    mov r1, #0x0
    swpb r0, r1, [r2]
    ldr r2, =data_020e1d34
    ldr r0, =data_020e1d90
    str r1, [r2, #0x0]
    mov r2, #0x20
    bl func_0200c070
    ldr r0, =data_020e1d6c
    mov r1, #0x0
    mov r2, #0x10
    bl func_0200c070
    ldr r0, =data_020e1db0
    mov r1, #0x0
    mov r2, #0x20
    bl func_0200c070
    ldr r1, =data_020dedbc
    ldr r0, =data_020e1d1c
    ldr r2, [r1, #0x0]
    ldrb r0, [r0, #0x0]
    orr r2, r2, #0x80
    str r2, [r1, #0x0]
    cmp r0, #0x2
    beq L_020a6a30
    cmp r0, #0x3
    bne L_020a6a60
    ldr r0, =data_020e1d44
    mov r1, #0x0
    mov r2, #0x6
    bl func_0200c070
    ldr r0, =data_020e1d7c
    mov r1, #0x0
    mov r2, #0x14
    bl func_0200c070
    ldr r2, =data_020e1d44
    ldr lr, =0xbebc200
    ldr r3, =data_020e1d7c
    ldr r0, =0x431bde83
    add r1, r2, #0x3
    umull r0, ip, lr, r0
    mov ip, ip, lsr #0x12
    and ip, ip, #0xff
    add r2, r2, #0x4
    swpb r0, ip, [r1]
    swpb r0, ip, [r2]
    str lr, [r3, #0xc]
    str lr, [r3, #0x10]
    mov ip, #0x0
    ldr r2, =data_020e1d5c
    mov r3, #0xff
L_020a6a08:
    add r1, r2, ip, lsl #0x1
    add ip, ip, #0x1
    cmp ip, #0x8
    swpb r0, r3, [r1]
    blt L_020a6a08
    ldr r0, =data_020dedbc
    ldr r1, [r0, #0x0]
    orr r1, r1, #0x200
    str r1, [r0, #0x0]
    b L_020a6a60
L_020a6a30:
    ldr r0, =data_020e1d2c
    mov r1, #0x0
    mov r2, #0x2
    bl func_0200c070
    ldr r0, =data_020e1d4c
    mov r1, #0x0
    mov r2, #0x6
    bl func_0200c070
    ldr r0, =data_020dedbc
    ldr r1, [r0, #0x0]
    orr r1, r1, #0x100
    str r1, [r0, #0x0]
L_020a6a60:
    ldr r0, =data_020e1d20
    ldrb r0, [r0, #0x0]
    cmp r0, #0x1
    beq L_020a6a90
    cmp r0, #0x2
    beq L_020a6ab0
    cmp r0, #0x3
    ldreq r0, =data_020dedbc
    ldreq r1, [r0, #0x0]
    orreq r1, r1, #0x20000000
    streq r1, [r0, #0x0]
    b L_020a6ad0
L_020a6a90:
    ldr r0, =data_020dedbc
    ldr r1, =data_020e1d28
    ldr r3, [r0, #0x0]
    mov r2, #0x0
    orr r3, r3, #0x400
    str r3, [r0, #0x0]
    swpb r0, r2, [r1]
    b L_020a6ad0
L_020a6ab0:
    ldr r2, =data_020e1d54
    mov r3, #0x0
    mov r1, #0x2
L_020a6abc:
    add r3, r3, #0x1
    swpb r0, r1, [r2]
    cmp r3, #0x8
    add r2, r2, #0x1
    blt L_020a6abc
L_020a6ad0:
    bl func_020a9e58
    ldr r0, =data_020e1d38
    mov r1, #0x0
    str r1, [r0, #0x0]
    add sp, sp, #0x4
    ldmfd sp!, {lr}
    bx lr
}
// clang-format on
