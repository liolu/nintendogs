/* compiler: 1.2/sp2p3 */
/* func_020a16b8 from projets/nintendogs-dachshund/src/auto/func_020a16b8.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020039e4(void);
extern M2C_UNK func_020d128c(void);
extern void func_020d6a1c(void);
extern void func_020eadc0(void);
extern M2C_UNK func_020eaddc(void);
extern void func_020eb9fc(M2C_UNK, M2C_UNK, M2C_UNK);
extern void func_020eba1c(M2C_UNK, M2C_UNK, M2C_UNK);
extern void func_020ebbdc(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
extern void *data_02159e70;
void func_020a16b8(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;

    if (func_020d128c() == 0) {
        return;
    }
    if (((*(s32 *) ((s8 *) (data_02159e70) + (0xBC))) == 0x1D) || (func_020039e4() == 0)) {
        if ((*(s32 *) ((s8 *) (data_02159e70) + (0xBC))) != 0x1D) {
            return;
        }
        if (func_020eaddc() == 0) {
            return;
        }
        goto block_8;
    }
block_8:
    func_020eb9fc(2, 2, 1);
    func_020eadc0();
    temp_r0 = (*(s32 *) ((s8 *) (arg0) + (0x10)));
    switch (temp_r0) {
        case 0:
            (*(s32 *) ((s8 *) (arg0) + (0))) = (s32) ((*(s32 *) ((s8 *) (arg0) + (0))) + 1);
            if ((s32) (*(s32 *) ((s8 *) (arg0) + (0))) <= 0x10) {
                return;
            }
            func_020eba1c(2, 2, 0);
            func_020eba1c(2, 1, 1);
            func_020eb9fc(2, 1, 1);
            (*(s32 *) ((s8 *) (arg0) + (0)))    = 0;
            (*(s32 *) ((s8 *) (arg0) + (0x10))) = 1;
            return;
        case 1:
            (*(s32 *) ((s8 *) (arg0) + (0))) = (s32) ((*(s32 *) ((s8 *) (arg0) + (0))) + 1);
            if ((s32) (*(s32 *) ((s8 *) (arg0) + (0))) <= 0x10) {
                return;
            }
            func_020eba1c(2, 1, 0);
            func_020eba1c(2, 0, 1);
            func_020eba1c(2, 3, 1);
            func_020eb9fc(2, 0, 1);
            func_020eb9fc(2, 3, 1);
            (*(s32 *) ((s8 *) (arg0) + (0)))    = 0;
            (*(s32 *) ((s8 *) (arg0) + (0x10))) = 2;
            return;
        case 2:
            (*(s32 *) ((s8 *) (arg0) + (0))) = (s32) ((*(s32 *) ((s8 *) (arg0) + (0))) + 1);
            if ((s32) (*(s32 *) ((s8 *) (arg0) + (0))) > 0x10) {
                func_020eba1c(2, 0, 0);
                func_020eba1c(2, 3, 0);
                func_020ebbdc(2, 3, 0, 0);
                (*(s32 *) ((s8 *) (arg0) + (0)))    = 0;
                (*(s32 *) ((s8 *) (arg0) + (0x10))) = 3;
                func_020d6a1c();
                return;
            }
            temp_r0_2 = (*(s32 *) ((s8 *) (arg0) + (8)));
            if (temp_r0_2 >= 0) {
                return;
            }
            (*(s32 *) ((s8 *) (arg0) + (8))) = (s32) (temp_r0_2 + 4);
            func_020ebbdc(2, 3, (s32) (s16) (*(s32 *) ((s8 *) (arg0) + (8))), 0);
            return;
    }
}
