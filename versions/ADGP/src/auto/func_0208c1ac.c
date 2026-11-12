/* func_0208c1ac from projets/nintendogs-dachshund/src/auto/func_0208c1ac.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
extern void func_020038b8();
extern void func_02088404();
extern void func_02088540();
extern void func_02088588();
extern void func_020888d8();
extern void func_020889b0();
extern char data_0213ebac[];
extern char data_0213ebc0[];
extern char data_0213ebd8[];
extern char data_02157b28[];
// clang-format off
asm void func_0208c1ac(void) {
    stmfd sp!, {r4, r5, r6, lr}
    sub sp, sp, #0x88
    mov r1, #0x1c
    mov r5, r0
    bl func_020038b8
    movs r4, r0
    addeq sp, sp, #0x88
    ldmeqfd sp!, {r4, r5, r6, lr}
    bxeq lr
    mov r0, #0x0
    mov r1, r0
    bl func_020889b0
    mov r6, r0
    mov r0, r5
    mov r1, r6
    bl func_020038b8
    str r6, [r4, #0x0]
    str r0, [r4, #0x4]
    ldr r1, =0xffff
    mov r0, #0x0
    strh r1, [r4, #0x8]
    strh r0, [r4, #0xa]
    str r0, [r4, #0xc]
    str r0, [r4, #0x10]
    str r0, [r4, #0x14]
    str r0, [r4, #0x18]
    ldr r0, [r4, #0x4]
    ldr r1, [r4, #0x0]
    bl func_020889b0
    ldr r6, =data_0213ebac
    add r0, sp, #0x0
    bl func_020888d8
    mov r1, r6
    add r0, sp, #0x0
    bl func_02088588
    ldr r2, [sp, #0x24]
    ldr r1, [sp, #0x20]
    mov r0, r5
    sub r6, r2, r1
    mov r1, r6
    bl func_020038b8
    mov r2, r6
    mov r6, r0
    add r0, sp, #0x0
    mov r1, r6
    bl func_02088404
    add r0, sp, #0x0
    str r6, [r4, #0x14]
    bl func_02088540
    add r0, sp, #0x44
    bl func_020888d8
    ldr r1, =data_0213ebc0
    add r0, sp, #0x44
    bl func_02088588
    cmp r0, #0x0
    beq L_020c7710
    ldr r2, [sp, #0x68]
    ldr r1, [sp, #0x64]
    mov r0, r5
    sub r5, r2, r1
    mov r1, r5
    bl func_020038b8
    mov r6, r0
    add r0, sp, #0x44
    mov r1, r6
    mov r2, r5
    bl func_02088404
    add r0, sp, #0x44
    bl func_02088540
    str r6, [r4, #0x18]
    b L_020c76f0
L_020c76ec:
    add r6, r6, #0x1
L_020c76f0:
    ldrb r0, [r6, #0x0]
    cmp r0, #0xd
    beq L_020c7704
    cmp r0, #0x0
    bne L_020c76ec
L_020c7704:
    mov r0, #0x0
    swpb r0, r0, [r6]
    b L_020c7718
L_020c7710:
    ldr r0, =data_0213ebd8
    str r0, [r4, #0x18]
L_020c7718:
    ldr r0, =data_02157b28
    str r4, [r0, #0x0]
    add sp, sp, #0x88
    ldmfd sp!, {r4, r5, r6, lr}
    bx lr
}
// clang-format on
