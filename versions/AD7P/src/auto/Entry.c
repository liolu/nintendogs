/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* Hand-written assembly in the original: see config/asm_allowed.txt. */
extern char data_027c0000[];
extern void func_01ffdc94();
extern void func_02000920();
extern void func_02000934();
extern void func_020009e0();
extern void func_02000a5c();
extern void func_02000b48();
extern void func_0205e6d0();
extern void func_02063cf0();
extern void main();
// clang-format off
asm void Entry(void) {
    mov ip, #67108864
    str ip, [ip, #520]
    bl func_02000a5c
    mov r0, #19
    msr cpsr_c, r0
    ldr r0, =data_027c0000
    add r0, r0, #16320
    mov sp, r0
    mov r0, #18
    msr cpsr_c, r0
    ldr r0, =data_027c0000
    add r0, r0, #16320
    sub r0, r0, #64
    sub sp, r0, #4
    ldr r1, =0xc00
    sub r1, r0, r1
    mov r0, #31
    msr cpsr_fsxc, r0
    sub sp, r1, #4
    mov r0, #0
    ldr r1, =data_027c0000
    mov r2, #16384
    bl func_02000920
    mov r0, #0
    ldr r1, =0x5000000
    mov r2, #1024
    bl func_02000920
    mov r0, #512
    ldr r1, =0x7000000
    mov r2, #1024
    bl func_02000920
    ldr r1, =0x2000b4c
    ldr r0, [r1, #20]
    bl func_02000934
    bl func_020009e0
    ldr r0, =0x2000b4c
    ldr r1, [r0, #12]
    ldr r2, [r0, #16]
    mov r3, r1
    mov r0, #0
L_020008a0:
    cmp r1, r2
    strlo r0, [r1], #4
    blo L_020008a0
    bic r1, r3, #31
L_020008b0:
    mcr p15, 0, r0, c7, c10, 4
    mcr p15, 0, r1, c7, c5, 1
    mcr p15, 0, r1, c7, c14, 1
    add r1, r1, #32
    cmp r1, r2
    blt L_020008b0
    ldr r1, =0x27fff9c
    str r0, [r1]
    ldr r1, =data_027c0000
    add r1, r1, #16320
    add r1, r1, #60
    ldr r0, =func_01ffdc94
    str r0, [r1]
    bl func_0205e6d0
    bl func_02000b48
    bl func_02063cf0
    ldr r1, =main
    ldr lr, =0xffff0000
    bx r1
}
// clang-format on
