#include "m2c.h"

extern char data_021567ac[];
extern char data_021567b0[];

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_020712b4();
extern void func_0207dc0c();
extern void func_0208b12c();
extern void func_0208b694();
extern void func_0208b698();
extern void func_0208b760();
extern void func_0208b770();
extern void func_0208b804();
extern void func_0208e134();
extern void func_020904c8();
extern char data_02156760[];
extern char data_02156768[];
extern char data_02156784[];
extern char data_02156788[];
extern char data_0215678c[];
extern char data_021567dc[];
extern char data_021567e4[];
extern char data_021567fc[];
extern char data_02156824[];
extern char data_021569bc[];
extern char data_027c07e4[];
// clang-format off
asm void func_0208d98c(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, lr}
    bl func_0208b804
    ldr r0, =data_02156760
    ldr r1, =0xbb8c
    ldr r0, [r0, #0x0]
    mov r2, #0x4
    bl func_0207dc0c
    ldr r1, =data_02156788
    add r2, r0, #0xc
    str r0, [r1, #0x0]
    ldr r1, =data_021567dc
    ldr r0, =data_0215678c
    str r2, [r1, #0x0]
    bl func_020712b4
    ldr r7, =data_021567e4
    mov r8, #0x0
    ldr r4, =data_021567fc
    mov r5, r7
    mov r6, #0x14
L_0208d9d8:
    mov r0, r7
    bl func_0208b760
    mov r0, r7
    mov r1, r6
    bl func_0208b770
    ldr r0, [r5, r8, lsl #0x2]
    add r7, r7, #0x4
    str r0, [r4, r8, lsl #0x2]
    add r8, r8, #0x1
    cmp r8, #0x3
    blo L_0208d9d8
    ldr r0, =data_02156760
    mov r1, #0x2000
    ldr r0, [r0, #0x0]
    mov r2, #0x20
    bl func_0207dc0c
    ldr r2, =data_021567ac
    mov r1, #0x2000
    str r0, [r2, #0x0]
    bl func_0208e134
    ldr r2, =data_021567dc
    ldr r1, =data_02156768
    mov r4, #0x0
    swpb r0, r4, [r1]
    ldr r3, [r2, #0x0]
    ldr r1, =data_02156784
    ldr r0, =data_021567b0
    mov r2, #0x1
    ldr r6, =data_021569bc
    ldr r5, =data_02156824
    str r3, [r1, #0x0]
    str r2, [r0, #0x0]
L_0208da58:
    mov r0, r6
    bl func_0208b698
    mov r0, r5
    bl func_0208b698
    add r4, r4, #0x1
    cmp r4, #0x3
    add r6, r6, #0x88
    add r5, r5, #0x88
    blo L_0208da58
    mov r0, #0x2
    bl func_0208b694
    ldr r0, =data_027c07e4
    mov r1, #0x20
    bl func_0208b12c
    bl func_020904c8
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}
// clang-format on
