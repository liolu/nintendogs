/* compiler: 2.0/sp1p5  */
/* func_0200d4c0 from projets/nintendogs-chihuahua-friends/src/auto/func_0200d4c0.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
extern void func_02017338();
extern void func_0202fe98();
extern void func_020304cc();
extern void func_02031a64();
extern void func_0203e600();
extern void func_0203eb18();
extern void func_02040934();
extern void func_02042854();
extern void func_02047bf8();
// clang-format off
asm void func_02016e38(void) {
    stmfd sp!, {r4, r5, lr}
    sub sp, sp, #0x4
    mov r4, r0
    bl func_02042854
    mov r0, r4
    mov r1, #0x300
    bl func_02040934
    mov r5, r0
    mov r0, r4
    bl func_02031a64
    mov r1, #0x9
    mul r1, r0, r1
    cmp r5, r1
    bge L_02016e98
    mov r0, r4
    mov r1, #0x0
    mov r2, #0x90
    bl func_02047bf8
    mov r0, r4
    bl func_0202fe98
    add r1, r4, #0xac
    mov r0, #0x2
    swpb r0, r0, [r1]
    b L_02016ee8
L_02016e98:
    ldr r2, =0x111
    mov r0, r4
    mov r1, #0x0
    bl func_02047bf8
    mov r0, r4
    bl func_0203e600
    mov r2, r0
    mov r0, r4
    mov r1, #0x3
    bl func_02047bf8
    mov r0, r4
    bl func_020304cc
    add r2, r4, #0xac
    mov r1, #0x0
    swpb r1, r1, [r2]
    mov r0, r4
    bl func_0203eb18
    cmp r0, #0x0
    movne r0, #0x1
    strne r0, [r4, #0x488]
L_02016ee8:
    ldr r2, [r4, #0x488]
    mov r0, r4
    mov r1, #0x0
    bl func_02017338
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, lr}
    bx lr
}
// clang-format on
