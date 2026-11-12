#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02080bf8();
extern void func_02080c08();
extern void r2();
extern char data_02155e64[];
extern char data_02155e68[];
extern char data_02155e70[];
// clang-format off
asm void func_02080d48(void) {
    stmfd sp!, {lr}
    sub sp, sp, #0x4
    ldr r0, =data_02155e64
    ldr r0, [r0, #0x0]
    cmp r0, #0x0
    addeq sp, sp, #0x4
    ldmeqfd sp!, {lr}
    bxeq lr
    mov r0, sp
    ldr r1, =0x9f
    msr cpsr_fsxc, r1
    mov sp, r0
    bl func_02080bf8
    ldr r1, =data_02155e68
    ldr r0, =data_02155e64
    ldr r1, [r1, #0x0]
    ldr r2, [r0, #0x0]
    ldr r0, =data_02155e70
    blx r2
    bl func_02080c08
    add sp, sp, #0x4
    ldmfd sp!, {lr}
    bx lr
}
// clang-format on
