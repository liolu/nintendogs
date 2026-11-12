/* compiler: 1.2/sp2p3 */
/* func_020a1860 from projets/nintendogs-dachshund/src/auto/func_020a1860.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_02002e60();
extern M2C_UNK func_02002fc0();
extern M2C_UNK func_020a18f0();
extern M2C_UNK func_020a5bf0;
extern M2C_UNK func_020a6378;
extern M2C_UNK func_020a6380;
extern M2C_UNK func_020b6a84;
void func_020a1860(void) {
    u8 sp4[32];
    M2C_UNK *sp0;

    func_020a18f0();
    func_02002fc0(sp4, &func_020a6380);
    if (func_02002e60(sp4, &sp0) == 1) {
        func_02002fc0(sp4, &func_020b6a84);
        func_02002e60(sp4, (M2C_UNK *) 1);
    }
loop_2:
    func_02002fc0(sp4, &func_020a5bf0);
    if (func_02002e60(sp4, sp0) != 3) {
        goto loop_2;
    }
    func_02002fc0(sp4, &func_020a6378);
    func_02002e60(sp4, ((void *) 0));
    goto loop_2;
}
