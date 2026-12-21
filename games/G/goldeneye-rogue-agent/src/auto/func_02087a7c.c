#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02003684();
extern void func_02004fcc();
extern void func_0200b00c();
extern void func_02014974();
extern void func_02016cbc();
extern void func_02023db0();
extern void func_0202410c();
extern void func_02024560();
extern void func_02024660();
extern void func_0202503c();
extern void func_020250cc();
extern void func_0202de4c();
extern void func_0202dec8();
extern void func_0202e090();
extern void func_0202e19c();
extern void func_0202e2b4();
extern void func_0202e4b4();
extern void func_0202e610();
extern void func_0202e8a0();
extern void func_0202e948();
extern void func_0202ead0();
extern void func_0202f090();
extern void func_0202f0d0();
extern void func_0202f4b8();
extern void func_0202fea0();
extern void func_0202fed0();
extern void func_020316a8();
extern void func_02031974();
extern void func_020319c4();
extern void func_02031b38();
extern void func_02031d3c();
extern void func_02031e84();
extern void func_02032450();
extern void func_020324b4();
extern void func_02032518();
extern void func_02032870();
extern void func_02032a4c();
extern void func_02032af4();
extern void func_02034590();
extern void func_020347f8();
extern void func_020367f0();
extern void func_02039150();
extern void func_0203c6e4();
extern void func_02042260();
extern void func_02043690();
extern void func_02043ed0();
extern void func_02044174();
extern void func_020459c0();
extern void func_02047f88();
extern void func_0205019c();
extern void func_02050bdc();
extern void func_02050eb4();
extern void func_0205cfbc();
extern void func_0205dad4();
extern void func_0206959c();
extern void func_02069d38();
extern void func_0206e2f8();
extern void func_02072d68();
extern void func_020911a0();
extern void func_020adcb0();
extern void func_020aeda8();
extern char data_020ba5ac[];
extern char data_020ba5e8[];
extern char data_020ba6e8[];
extern char data_020ba70c[];
extern char data_020baa64[];
extern char data_020bc310[];
extern char data_020bcc14[];
extern char data_020bcce0[];
extern char data_020bccf2[];
extern char data_020bcd37[];
extern char data_020bcd4d[];
extern char data_020bcece[];
extern char data_020bced9[];
extern char data_020bcef9[];
extern char data_020bcf19[];
extern char data_020bcf24[];
extern char data_020bcf32[];
extern char data_020c2b54[];
extern char data_020c2bec[];
extern char data_020c3b04[];
extern char data_020c597c[];
extern char data_020cf154[];
extern char data_020dedb4[];
extern char data_020dedbc[];
extern char data_020dedc4[];
extern char data_020dedc8[];
extern char func_0208c214[];
// clang-format off
asm void func_02087a7c(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    ldr ip, =0x634
    sub sp, sp, ip
    mov r1, #0x0
    str r1, [sp, #0x4]
    ldr r2, =data_020dedbc
    ldr r8, [sp, #0x4]
    ldr r1, [r2, #0x0]
    mov r4, r0
    mov r0, r8
    str r0, [sp, #0x8]
    str r0, [sp, #0xc]
    str r0, [sp, #0x58]
    ands r0, r1, #0x8000
    movne r0, #0x1
    strne r0, [sp, #0xc]
    add r0, sp, #0xe4
    mov r1, r4
    mov r2, #0xc
    bl func_02016cbc
    add r1, sp, #0xf0
    mov r5, #0x0
    swpb r0, r5, [r1]
    add r2, sp, #0xec
    add r1, sp, #0x50
    mov r3, #0x8
L_02087ae4:
    ldrsb r0, [r2, #0x0]
    add r5, r5, #0x1
    cmp r5, #0x4
    swpb r0, r0, [r1]
    add r1, r1, #0x1
    add r2, r2, #0x1
    add r3, r3, #0x1
    blt L_02087ae4
    add r5, sp, #0x54
    mov r3, #0x0
    swpb r3, r3, [r5]
    ldr r1, =data_020bcce0
    add r0, sp, #0xf1
    add r2, sp, #0x50
    bl func_02014974
    ldr r1, =data_020bccf2
    add r0, sp, #0xa4
    add r3, sp, #0xf1
    mov r2, r4
    bl func_02014974
    mov r2, #0x0
    mov r0, #0x10
    str r0, [sp, #0x0]
    add r0, sp, #0xa4
    add r1, sp, #0x58
    mov r3, r2
    bl func_0202f4b8
    movs r9, r0
    ldreq ip, =0x634
    addeq sp, sp, ip
    ldmeqfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bxeq lr
    mvn r5, #0xf
    mov r6, #0x0
    mov r2, #0x1
    ldr r0, =0x400106c
    mov r1, r5
    mov r7, r9
    str r6, [sp, #0x4c]
    str r2, [sp, #0x10]
    bl func_02004fcc
    bl func_0202e948
    bl func_0202e8a0
    ldr r0, =0x4e83fbee
    bl func_0205cfbc
    mov r2, r0
    mov r0, #0x6
    mov r1, #0xc
    bl func_0202e4b4
    bl func_0202e19c
    mov r0, #0x9
    mov r1, #0x3
    bl func_020adcb0
    mov r2, #0x4000000
    ldr r1, [r2, #0x0]
    mov r0, r4
    str r1, [r2, #0x0]
    bl func_0205dad4
    mov r0, r4
    bl func_02043690
    mov r0, r4
    bl func_0205019c
    bl func_020aeda8
    mov r0, r4
    bl func_020459c0
    mov r0, r4
    bl func_02072d68
    bl func_020911a0
    mov r0, #0x7
    mov r1, #0x1
    bl func_020adcb0
    ldr r2, =data_020bcece
    mov r0, #0x6
    mov r1, #0xc
    bl func_0202e4b4
    ldr r0, [sp, #0xc]
    cmp r0, #0x0
    beq L_02087c50
    ldr r0, =0xcc1b63f8
    bl func_0205cfbc
    mov r2, r0
    mov r0, #0x6
    mov r1, #0x15
    bl func_0202e4b4
    ldr r0, =0xb7511b3a
    bl func_0205cfbc
    mov r2, r0
    mov r0, #0x6
    mov r1, #0x17
    bl func_0202e4b4
    b L_02087cac
L_02087c50:
    ldr r0, =data_020bc310
    ldrb r0, [r0, #0x3]
    cmp r0, #0x0
    bne L_02087c7c
    ldr r0, =0x520b9acc
    bl func_0205cfbc
    mov r2, r0
    mov r0, #0x6
    mov r1, #0x17
    bl func_0202e2b4
    b L_02087cac
L_02087c7c:
    ldr r0, =0x52301e18
    bl func_0205cfbc
    mov r2, r0
    mov r0, #0x6
    mov r1, #0x16
    bl func_0202e2b4
    ldr r0, =0xf3d3a51a
    bl func_0205cfbc
    mov r2, r0
    mov r0, #0x6
    mov r1, #0x17
    bl func_0202e2b4
L_02087cac:
    bl func_0202e19c
    ldr r1, =data_020bcd37
    mov r2, r4
    add r0, sp, #0xa4
    mov r3, #0x1
    bl func_02014974
    add r0, sp, #0xa4
    bl func_02032518
    cmp r0, #0x0
    beq L_02087ce4
    add r0, sp, #0xa4
    bl func_02032518
    mov r4, r0
    b L_02087d08
L_02087ce4:
    mov r0, #0x20
    mov r1, #0x4
    mov r2, #0x0
    bl func_0202f0d0
    movs r4, r0
    beq L_02087d08
    add r1, sp, #0xa4
    bl func_02032450
    mov r4, r0
L_02087d08:
    ldrh r1, [r4, #0x1c]
    mov r0, #0x1
    str r0, [sp, #0x14]
    ands r0, r1, #0x1
    movne r0, #0x0
    strne r0, [sp, #0x14]
    add r0, sp, #0x1c0
    bl func_0202410c
    mov r1, #0x0
    add r0, sp, #0x250
    ldr r3, =data_020ba5ac
    ldr r2, =0x1002
    str r1, [sp, #0x264]
    strh r1, [r0, #0x18]
    strh r1, [r0, #0x1e]
    mov r1, #0x1000
    str r1, [sp, #0x298]
    str r1, [sp, #0x29c]
    str r1, [sp, #0x2a0]
    ldrsh r1, [r0, #0x1e]
    str r3, [sp, #0x1c0]
    str r2, [sp, #0x1d0]
    strh r1, [r0, #0x1c]
    add r0, sp, #0x114
    bl func_02003684
    ldr r0, [sp, #0x14]
    cmp r0, #0x0
    mov r0, #0x0
    str r0, [sp, #0x18]
    beq L_02087e60
    ldr r0, =data_020bcd4d
    bl func_02032518
    cmp r0, #0x0
    beq L_02087da0
    ldr r0, =data_020bcd4d
    bl func_02032518
    mov r10, r0
    b L_02087df4
L_02087da0:
    mov r0, #0x20
    mov r1, #0x4
    mov r2, #0x0
    bl func_0202f0d0
    movs r10, r0
    beq L_02087df4
    ldr r1, =data_020bcd4d
    bl func_020324b4
    ldr r0, =data_020ba5e8
    str r0, [r10, #0x0]
    bl func_0206e2f8
    cmp r0, #0x0
    beq L_02087df4
    mov r0, r10
    bl func_02031e84
    mov r0, r10
    bl func_02031d3c
    add r1, r10, #0x1c
    ldrh r0, [r1, #0x0]
    orr r0, r0, #0x8
    strh r0, [r1, #0x0]
L_02087df4:
    ldrh r0, [r10, #0x1c]
    ands r0, r0, #0x1
    bne L_02087e58
    add r0, sp, #0x1c0
    mov r1, r10
    bl func_020319c4
    add r0, sp, #0x1c0
    bl func_02031974
    add r0, sp, #0x1c0
    mov r1, #0x0
    bl func_020316a8
    mov r0, #0x1c
    mov r1, #0x4
    mov r2, #0x0
    bl func_0202f0d0
    str r0, [sp, #0x18]
    cmp r0, #0x0
    beq L_02087e60
    mov r3, #0x0
    add r2, sp, #0x1c0
    mov r1, r4
    str r3, [sp, #0x0]
    bl func_02032af4
    str r0, [sp, #0x18]
    b L_02087e60
L_02087e58:
    mov r0, #0x0
    str r0, [sp, #0x14]
L_02087e60:
    ldr r1, =data_020bced9
    add r0, sp, #0x138
    bl func_02014974
    add r0, sp, #0x138
    bl func_02032518
    cmp r0, #0x0
    beq L_02087e88
    add r0, sp, #0x138
    bl func_02032518
    b L_02087ea8
L_02087e88:
    mov r0, #0x20
    mov r1, #0x4
    mov r2, #0x0
    bl func_0202f0d0
    cmp r0, #0x0
    beq L_02087ea8
    add r1, sp, #0x138
    bl func_02032450
L_02087ea8:
    ldr r1, =data_020bcef9
    add r0, sp, #0x138
    bl func_02014974
    add r0, sp, #0x138
    bl func_02032518
    cmp r0, #0x0
    beq L_02087ed0
    add r0, sp, #0x138
    bl func_02032518
    b L_02087ef0
L_02087ed0:
    mov r0, #0x20
    mov r1, #0x4
    mov r2, #0x0
    bl func_0202f0d0
    cmp r0, #0x0
    beq L_02087ef0
    add r1, sp, #0x138
    bl func_02032450
L_02087ef0:
    ldr r0, =data_020bcf19
    bl func_02024560
    movs r4, r0
    beq L_02087f30
    ldr r1, =data_020bcf24
    mov r2, #0x4
    bl func_02047f88
    ldr r1, =data_020bcf24
    mov r0, r4
    mov r2, #0x0
    bl func_02047f88
    ldr r1, [r4, #0x104]
    ands r0, r1, #0x1
    orrne r0, r1, #0x20
    biceq r0, r1, #0x20
    str r0, [r4, #0x104]
L_02087f30:
    add r0, sp, #0x500
    add r0, r0, #0x64
    add r2, sp, #0x108
    mov r1, #0x18
    add r3, sp, #0x114
    bl func_02034590
    bl func_0202dec8
    bl func_02050eb4
    bl func_0202503c
    ldr r0, [sp, #0x14]
    cmp r0, #0x0
    beq L_02087f90
    add r2, sp, #0x500
    ldr r0, [sp, #0x18]
    ldr r1, =data_020c3b04
    add r2, r2, #0x64
    str r2, [r1, #0x0]
    add r4, r0, #0x10
    ldrb r3, [r4, #0x0]
    add r1, r0, #0x11
    mov r2, #0x4
    bic r0, r3, #0x1
    swpb r0, r0, [r4]
    swpb r0, r2, [r1]
L_02087f90:
    ldr r1, =0xa5ff1a00
    ldr r0, =data_020c597c
    str r1, [r0, #0xa0]
    mov r0, #0x4
    str r0, [sp, #0x20]
    mov r4, #0x0
    mov r0, #0x2
    str r0, [sp, #0x34]
    mov r0, #0xc
    str r0, [sp, #0x38]
L_02087fb8:
    ldr r0, [sp, #0x10]
    cmp r0, #0x1
    bne L_02088060
    cmp r5, #0x0
    beq L_02087fdc
    ldr r0, =0x400006c
    mov r1, r5
    bl func_02004fcc
    add r5, r5, #0x1
L_02087fdc:
    ldr r0, [sp, #0x18]
    ldrb r0, [r0, #0x11]
    cmp r0, #0x0
    ldr r0, [sp, #0xc]
    streq r4, [sp, #0x10]
    streq r5, [sp, #0x4c]
    cmp r0, #0x0
    beq L_02088030
    ldr r0, =data_020c2bec
    ldrh r1, [r0, #0x0]
    ldr r0, =0xfff
    ands r0, r1, r0
    bne L_02088024
    mov r0, r4
    mov r1, r4
    bl func_0202fea0
    cmp r0, #0x1
    bne L_02088084
L_02088024:
    str r4, [sp, #0x10]
    str r5, [sp, #0x4c]
    b L_02088084
L_02088030:
    ldr r0, =data_020c2bec
    ldrh r0, [r0, #0x0]
    ands r0, r0, #0x9
    bne L_02088054
    mov r0, r4
    mov r1, r4
    bl func_0202fea0
    cmp r0, #0x1
    bne L_02088084
L_02088054:
    str r4, [sp, #0x10]
    str r5, [sp, #0x4c]
    b L_02088084
L_02088060:
    ldr r0, [sp, #0x4c]
    sub r0, r0, #0x1
    str r0, [sp, #0x4c]
    ldr r0, =0x400006c
    ldr r1, [sp, #0x4c]
    bl func_02004fcc
    ldr r0, =0x400106c
    ldr r1, [sp, #0x4c]
    bl func_02004fcc
L_02088084:
    bl func_0206959c
    bl func_0202e090
    bl func_0202fed0
    ldr r0, [sp, #0x14]
    cmp r0, #0x0
    beq L_02088350
    ldr r0, =0xffff
    bl func_0202ead0
    bl func_02039150
    bl func_0202de4c
    ldr r1, =data_020dedc8
    str r0, [r1, #0x0]
    bl func_0200b00c
    ldr r0, =data_020dedc8
    ldr r0, [r0, #0x0]
    bl func_02032870
    ldr r2, =data_020dedc8
    ldr r0, [sp, #0x20]
    ldr r1, =func_0208c214
    ldr r2, [r2, #0x0]
    bl func_02024660
    ldr r1, [sp, #0x20c]
    add r0, sp, #0x2a4
    orr r1, r1, #0x2
    str r1, [sp, #0x20c]
    orr r1, r1, #0x1
    str r0, [sp, #0x240]
    add r0, sp, #0x20c
    str r1, [sp, #0x20c]
    bl func_0203c6e4
    ldr r1, [sp, #0x20c]
    ldr r0, [sp, #0x2a4]
    bic r1, r1, #0x2
    str r1, [sp, #0x20c]
    bic r1, r1, #0x1
    str r1, [sp, #0x20c]
    ands r1, r0, #0x4
    bne L_02088138
    ldr r2, [sp, #0x2f0]
    ldr r1, [sp, #0x2f4]
    str r2, [sp, #0x108]
    str r1, [sp, #0x10c]
    ldr r1, [sp, #0x2f8]
    str r1, [sp, #0x110]
    b L_02088158
L_02088138:
    ldr r1, =data_020cf154
    ldr r2, [r1, #0x0]
    ldr r1, [r1, #0x4]
    str r2, [sp, #0x108]
    str r1, [sp, #0x10c]
    ldr r1, =data_020cf154
    ldr r1, [r1, #0x8]
    str r1, [sp, #0x110]
L_02088158:
    ands r0, r0, #0x2
    bne L_020881bc
    add r0, sp, #0x2cc
    mov r10, r0
    str r0, [sp, #0x24]
    ldmia r10!, {r0, r1, r2, r3}
    add r11, sp, #0x178
    mov lr, r11
    stmia r11!, {r0, r1, r2, r3}
    str r10, [sp, #0x24]
    ldmia r10!, {r0, r1, r2, r3}
    str r10, [sp, #0x24]
    ldr r10, [r10, #0x0]
    stmia r11!, {r0, r1, r2, r3}
    mov r0, r10
    str r0, [r11, #0x0]
    ldmia lr!, {r0, r1, r2, r3}
    add ip, sp, #0x114
    stmia ip!, {r0, r1, r2, r3}
    ldmia lr!, {r0, r1, r2, r3}
    stmia ip!, {r0, r1, r2, r3}
    ldr r0, [lr, #0x0]
    str r10, [sp, #0x28]
    str r0, [ip, #0x0]
    b L_02088214
L_020881bc:
    ldr r0, =data_020baa64
    add lr, sp, #0x19c
    mov ip, r0
    str r0, [sp, #0x2c]
    ldmia ip!, {r0, r1, r2, r3}
    mov r11, lr
    stmia lr!, {r0, r1, r2, r3}
    str ip, [sp, #0x2c]
    ldmia ip!, {r0, r1, r2, r3}
    str ip, [sp, #0x2c]
    ldr ip, [ip, #0x0]
    stmia lr!, {r0, r1, r2, r3}
    mov r0, ip
    str r0, [lr, #0x0]
    ldmia r11!, {r0, r1, r2, r3}
    add r10, sp, #0x114
    stmia r10!, {r0, r1, r2, r3}
    ldmia r11!, {r0, r1, r2, r3}
    stmia r10!, {r0, r1, r2, r3}
    ldr r0, [r11, #0x0]
    str ip, [sp, #0x30]
    str r0, [r10, #0x0]
L_02088214:
    add r0, sp, #0x12c
    ldr r1, [r0, #0x0]
    ldr r0, [r0, #0x4]
    add r11, sp, #0x120
    rsb r3, r0, #0x0
    ldr r11, [r11, #0x8]
    add r0, sp, #0x12c
    rsb r2, r1, #0x0
    ldr r1, [r0, #0x8]
    rsb r11, r11, #0x0
    str r11, [sp, #0x64]
    str r11, [sp, #0x88]
    add r11, sp, #0x120
    ldr r11, [r11, #0x4]
    ldr r0, [sp, #0x114]
    rsb r11, r11, #0x0
    rsb r10, r1, #0x0
    rsb lr, r0, #0x0
    ldr r0, [sp, #0x118]
    ldr r1, [sp, #0x11c]
    str r11, [sp, #0x60]
    str r11, [sp, #0x84]
    add r11, sp, #0x120
    ldr r11, [r11, #0x0]
    rsb r0, r0, #0x0
    rsb ip, r11, #0x0
    str ip, [sp, #0x5c]
    str ip, [sp, #0x80]
    add r11, sp, #0x12c
    str ip, [r11, #0x0]
    ldr ip, [sp, #0x84]
    rsb r1, r1, #0x0
    str ip, [r11, #0x4]
    ldr ip, [sp, #0x88]
    str ip, [r11, #0x8]
    str r10, [sp, #0x70]
    str r10, [sp, #0x94]
    str r3, [sp, #0x6c]
    str r3, [sp, #0x90]
    str r2, [sp, #0x68]
    str r2, [sp, #0x8c]
    add r3, sp, #0x120
    str r2, [r3, #0x0]
    ldr r3, [sp, #0x90]
    add r2, sp, #0x120
    str r3, [r2, #0x4]
    ldr r3, [sp, #0x94]
    str r3, [r2, #0x8]
    str r0, [sp, #0x78]
    str r0, [sp, #0x9c]
    str r0, [sp, #0x118]
    ldr r0, [sp, #0x244]
    str r1, [sp, #0x7c]
    cmp r0, #0x0
    ldreq r0, [sp, #0x20c]
    str r1, [sp, #0xa0]
    str r1, [sp, #0x11c]
    biceq r0, r0, #0x1
    streq r0, [sp, #0x20c]
    ldr r1, =0x1d41
    add r0, sp, #0x550
    strh r1, [r0, #0x68]
    add r0, sp, #0x500
    add r0, r0, #0x64
    str lr, [sp, #0x74]
    str lr, [sp, #0x98]
    str lr, [sp, #0x114]
    str r4, [sp, #0x240]
    bl func_020347f8
    ldr r0, =data_020dedc8
    ldr r0, [r0, #0x0]
    bl func_020367f0
    bl func_02044174
    bl func_02043ed0
    bl func_0202e19c
    ldr r1, [sp, #0x34]
    ldr r0, =0x4000540
    str r1, [r0, #0x0]
    b L_02088364
L_02088350:
    ldr r0, [sp, #0x34]
    ldr r1, [sp, #0x38]
    ldr r2, =data_020bcf32
    bl func_0202e4b4
    bl func_0202e19c
L_02088364:
    ldr r0, [sp, #0x4c]
    mvn r10, #0xf
    cmp r0, r10
    bgt L_02087fb8
    mov r0, #0x1
    mov r5, #0x0
    str r0, [sp, #0x1c]
    bl func_0202e8a0
    bl func_0202e19c
    ldr r0, [sp, #0xc]
    cmp r0, #0x0
    bne L_0208859c
    mov r0, #0x16
    str r0, [sp, #0x40]
    mov r0, #0x17
    str r0, [sp, #0x3c]
    mov r0, #0x7
    str r0, [sp, #0x44]
    mov r0, #0x2
    mov r4, r5
    mov r11, #0x6
    str r0, [sp, #0x48]
L_020883bc:
    ldr r0, [sp, #0x1c]
    cmp r0, #0x1
    bne L_0208841c
    cmp r10, #0x0
    beq L_020883ec
    ldr r0, =0x400006c
    mov r1, r10
    bl func_02004fcc
    ldr r0, =0x400106c
    mov r1, r10
    bl func_02004fcc
    add r10, r10, #0x1
L_020883ec:
    ldr r0, =data_020c2bec
    ldrh r0, [r0, #0x0]
    ands r0, r0, #0x9
    bne L_02088410
    mov r0, r4
    mov r1, r4
    bl func_0202fea0
    cmp r0, #0x1
    bne L_02088438
L_02088410:
    str r4, [sp, #0x1c]
    mov r5, r10
    b L_02088438
L_0208841c:
    sub r5, r5, #0x1
    ldr r0, =0x400006c
    mov r1, r5
    bl func_02004fcc
    ldr r0, =0x400106c
    mov r1, r5
    bl func_02004fcc
L_02088438:
    ldr r0, =data_020bc310
    ldrb r0, [r0, #0x3]
    cmp r0, #0x0
    bne L_02088464
    ldr r0, =0x520b9acc
    bl func_0205cfbc
    mov r2, r0
    ldr r1, [sp, #0x3c]
    mov r0, r11
    bl func_0202e2b4
    b L_02088494
L_02088464:
    ldr r0, =0x52301e18
    bl func_0205cfbc
    mov r2, r0
    ldr r1, [sp, #0x40]
    mov r0, r11
    bl func_0202e2b4
    ldr r0, =0xf3d3a51a
    bl func_0205cfbc
    mov r2, r0
    ldr r1, [sp, #0x3c]
    mov r0, r11
    bl func_0202e2b4
L_02088494:
    bl func_0202e19c
    bl func_0206959c
    bl func_0202e090
    bl func_0202fed0
    ldr r0, =0xffff
    bl func_0202ead0
    bl func_02039150
    bl func_0202de4c
    ldr r1, =data_020dedc8
    str r0, [r1, #0x0]
    bl func_0200b00c
    ldr r0, [sp, #0x58]
    add r0, r9, r0
    cmp r7, r0
    bhs L_02088574
    ldr r0, =data_020bcc14
    ldr r1, [r0, #0x0]
    ldr r0, [sp, #0x8]
    cmp r0, r1
    ble L_0208854c
    ldrsb r0, [r9, r8]
    str r4, [sp, #0x8]
    cmp r0, #0xd
    bne L_02088518
    cmp r0, #0xd
    str r4, [sp, #0x4]
    bne L_02088518
L_02088500:
    add r8, r8, #0x2
    add r7, r7, #0x2
    add r6, r6, #0x1
    ldrsb r0, [r9, r8]
    cmp r0, #0xd
    beq L_02088500
L_02088518:
    swpb r0, r0, [r9]
    add r1, r9, #0x1
    swpb r0, r4, [r1]
    ldr r2, [sp, #0x44]
    ldr r0, [sp, #0x4]
    mov r1, r6
    mov r3, r9
    bl func_0202e610
    ldr r0, [sp, #0x4]
    add r8, r8, #0x1
    add r0, r0, #0x1
    str r0, [sp, #0x4]
    add r7, r7, #0x1
L_0208854c:
    ldr r0, [sp, #0x8]
    add r0, r0, #0x1
    str r0, [sp, #0x8]
    ldr r0, =data_020dedc8
    ldr r0, [r0, #0x0]
    bl func_020367f0
    bl func_0202e19c
    ldr r1, [sp, #0x48]
    ldr r0, =0x4000540
    str r1, [r0, #0x0]
L_02088574:
    ldr r0, =data_020dedc8
    ldr r0, [r0, #0x0]
    bl func_020367f0
    bl func_0202e19c
    ldr r1, [sp, #0x48]
    ldr r0, =0x4000540
    str r1, [r0, #0x0]
    mvn r0, #0xf
    cmp r5, r0
    bgt L_020883bc
L_0208859c:
    ldr r0, [sp, #0x14]
    cmp r0, #0x0
    beq L_020885cc
    bl func_02042260
    ldr r0, =data_020c2b54
    ldr r1, =data_020c3b04
    ldr r2, [r0, #0x0]
    mov r0, #0x0
    ldr r2, [r2, #0xe4]
    str r2, [r1, #0x0]
    bl func_020250cc
    bl func_02044174
L_020885cc:
    ldr r0, [sp, #0xc]
    cmp r0, #0x0
    bne L_020885f4
    ldr r1, =data_020dedc4
    mov r3, #0x0
    ldr r0, =data_020dedb4
    mov r2, #0x4
    str r3, [r1, #0x0]
    str r2, [r0, #0x0]
    b L_0208861c
L_020885f4:
    ldr r0, =data_020dedbc
    ldr r2, =data_020dedc4
    ldr r3, [r0, #0x0]
    ldr r1, =data_020dedb4
    bic r3, r3, #0x8000
    mov r5, #0x0
    mov r4, #0x5
    str r5, [r2, #0x0]
    str r4, [r1, #0x0]
    str r3, [r0, #0x0]
L_0208861c:
    ldr r0, [sp, #0x18]
    cmp r0, #0x0
    beq L_02088640
    cmp r0, #0x0
    beq L_02088640
    bl func_02032a4c
    ldr r0, [sp, #0x18]
    mov r1, #0x0
    bl func_0202f090
L_02088640:
    mov r0, r9
    mov r1, #0x0
    bl func_0202f090
    ldr r1, =0xbfff0000
    ldr r0, =data_020c597c
    str r1, [r0, #0xa0]
    bl func_02050bdc
    bl func_02069d38
    ldr r0, =data_020ba6e8
    ldr r1, =data_020ba70c
    str r0, [sp, #0x564]
    add r0, sp, #0x500
    add r0, r0, #0x64
    str r1, [sp, #0x564]
    bl func_02023db0
    add r0, sp, #0x1c0
    bl func_02031b38
    ldr ip, =0x634
    add sp, sp, ip
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bx lr
}
// clang-format on
