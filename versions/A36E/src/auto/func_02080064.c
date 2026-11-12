#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0207ff14();
extern void func_0207ff24();
extern void r2();
extern char data_02151f44[];
extern char data_02151f48[];
extern char data_02151f50[];
// clang-format off
asm void func_02080064(void) {
    stmfd sp!, {lr}
    sub sp, sp, #0x4
    ldr r0, =data_02151f44
    ldr r0, [r0, #0x0]
    cmp r0, #0x0
    addeq sp, sp, #0x4
    ldmeqfd sp!, {lr}
    bxeq lr
    mov r0, sp
    ldr r1, =0x9f
    msr cpsr_fsxc, r1
    mov sp, r0
    bl func_0207ff14
    ldr r1, =data_02151f48
    ldr r0, =data_02151f44
    ldr r1, [r1, #0x0]
    ldr r2, [r0, #0x0]
    ldr r0, =data_02151f50
    blx r2
    bl func_0207ff24
    add sp, sp, #0x4
    ldmfd sp!, {lr}
    bx lr
}
// clang-format on
