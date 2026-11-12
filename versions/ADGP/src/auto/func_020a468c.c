/* compiler: 1.2/sp2p3 */
/* func_020a468c from projets/nintendogs-dachshund/src/auto/func_020a468c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_02002e70();
extern M2C_UNK func_02002fd0();
extern M2C_UNK func_020a471c();
extern M2C_UNK func_020a8970;
extern M2C_UNK func_020a90f8;
extern M2C_UNK func_020a9100;
extern M2C_UNK func_020b99e4;
void func_020a468c(void) {
    u8 sp4[32];
    M2C_UNK *sp0;

    func_020a471c();
    func_02002fd0(sp4, &func_020a9100);
    if (func_02002e70(sp4, &sp0) == 1) {
        func_02002fd0(sp4, &func_020b99e4);
        func_02002e70(sp4, (M2C_UNK *) 1);
    }
loop_2:
    func_02002fd0(sp4, &func_020a8970);
    if (func_02002e70(sp4, sp0) != 3) {
        goto loop_2;
    }
    func_02002fd0(sp4, &func_020a90f8);
    func_02002e70(sp4, ((void *) 0));
    goto loop_2;
}
