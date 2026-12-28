#include "m2c.h"
/* Uses instructions the compiler never generates: written in assembly. */
extern void func_020fbad0();
extern void func_020fbb0c();
extern void func_020fbdb4();
extern void func_020fc10c();
extern void func_020fdc14();
extern void func_020fdcac();
extern void func_020fde5c();
extern void func_020fee44();
extern void func_020fef00();
extern void func_020ff008();
extern void func_020ff04c();
extern void func_020ff12c();
extern void func_020ff2a8();
extern void func_020ff310();
extern void func_020ff4c8();
extern void func_020ff510();
extern void func_020ff5c4();
extern void func_ov003_021690fc();
extern void func_ov003_02169118();
extern void func_ov003_02169300();
extern char data_ov018_02156fa0[];
extern char data_ov018_02156fc0[];
extern char func_ov018_02156e1c[];
extern char func_ov018_02156e28[];
// clang-format off
asm void func_ov018_02156c7c(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #0x10
    mov r7, r0
    bl func_020fde5c
    mov r0, r7
    mov r1, #0x0
    bl func_020fef00
    mov r6, r0
    mov r0, r7
    mov r1, #0x0
    bl func_020fc10c
    mov r1, r0
    mov r0, r7
    bl func_020fef00
    mov r4, r0
    mov r0, r7
    bl func_020fbb0c
    mov r0, r7
    mov r1, #0x0
    bl func_020fbdb4
    ldr r2, =data_ov018_02156fc0
    mov r1, #0x4
    ldr r2, [r2, #0x0]
    str r0, [r2, #0x8]
    mov r0, r7
    bl func_020fbdb4
    ldr r2, =data_ov018_02156fc0
    mov r1, #0x7a
    ldr r2, [r2, #0x0]
    str r0, [r2, #0xc]
    mov r0, r7
    bl func_020fbdb4
    ldr r1, =data_ov018_02156fc0
    ldr r1, [r1, #0x0]
    str r0, [r1, #0x10]
    mov r0, r7
    bl func_ov003_02169300
    mov r0, r7
    bl func_ov003_02169118
    bl func_020fee44
    add r0, sp, #0x0
    bl func_020fdcac
    ldr r1, =func_ov018_02156e28
    mov r0, r7
    str r1, [sp, #0x4]
    add r1, sp, #0x0
    bl func_020fdc14
    mov r1, #0x0
    mov r5, r0
    bl func_020ff12c
    mov r8, r0
    mov r2, r4
    mov r0, r7
    mov r1, #0x88
    bl func_020ff5c4
    mov r1, r0
    mov r0, r8
    bl func_020ff04c
    mov r2, r6
    mov r0, r7
    mov r1, #0x8c
    bl func_020ff5c4
    mov r4, r0
    mov r1, #0x0
    str r1, [r4, #0x88]
    ldr r2, =data_ov018_02156fc0
    mov r0, r8
    ldr r2, [r2, #0x0]
    mov r1, r4
    str r4, [r2, #0x4]
    bl func_020ff04c
    ldr r1, =0x2108
    mov r0, r4
    bl func_020ff2a8
    mov r0, r4
    mov r1, r7
    mov r2, #0x1
    bl func_020ff510
    mov r1, r7
    mov r0, r4
    mov r2, #0x1
    bl func_020ff4c8
    ldr r0, =data_ov018_02156fa0
    bl func_020fbad0
    mov r1, r0
    mov r0, r4
    bl func_020ff310
    ldr r2, [r4, #0x7c]
    mov r1, #0x0
    swpb r1, r1, [r2]
    mov r0, r4
    ldr r1, =func_ov018_02156e1c
    bl func_020ff008
    mov r0, r5
    bl func_ov003_021690fc
    mov r0, r5
    add sp, sp, #0x10
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}
// clang-format on
