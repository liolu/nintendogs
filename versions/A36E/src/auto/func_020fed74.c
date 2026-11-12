/* compiler: 1.2/sp2p3 */
/* func_020fed74 from projets/nintendogs-dachshund/src/auto/func_020fed74.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020039e4(void);
extern M2C_UNK func_02093818(void);
extern void func_020da444(void);
extern void func_020ee214(void);
extern M2C_UNK func_020ee230(void);
extern void func_020eee24(M2C_UNK, M2C_UNK, M2C_UNK);
extern void func_020eee44(M2C_UNK, M2C_UNK, M2C_UNK);
extern void func_020eefe8(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
extern void *data_02154940;
void func_020fed74(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;

    if (func_02093818() == 0) {
        return;
    }
    if (((*(s32 *) ((s8 *) (data_02154940) + (0xBC))) == 0x1D) || (func_020039e4() == 0)) {
        if ((*(s32 *) ((s8 *) (data_02154940) + (0xBC))) != 0x1D) {
            return;
        }
        if (func_020ee230() == 0) {
            return;
        }
        goto block_8;
    }
block_8:
    func_020eee24(2, 2, 1);
    func_020ee214();
    temp_r0 = (*(s32 *) ((s8 *) (arg0) + (0x10)));
    switch (temp_r0) {
        case 0:
            (*(s32 *) ((s8 *) (arg0) + (0))) = (s32) ((*(s32 *) ((s8 *) (arg0) + (0))) + 1);
            if ((s32) (*(s32 *) ((s8 *) (arg0) + (0))) <= 0x10) {
                return;
            }
            func_020eee44(2, 2, 0);
            func_020eee44(2, 1, 1);
            func_020eee24(2, 1, 1);
            (*(s32 *) ((s8 *) (arg0) + (0)))    = 0;
            (*(s32 *) ((s8 *) (arg0) + (0x10))) = 1;
            return;
        case 1:
            (*(s32 *) ((s8 *) (arg0) + (0))) = (s32) ((*(s32 *) ((s8 *) (arg0) + (0))) + 1);
            if ((s32) (*(s32 *) ((s8 *) (arg0) + (0))) <= 0x10) {
                return;
            }
            func_020eee44(2, 1, 0);
            func_020eee44(2, 0, 1);
            func_020eee44(2, 3, 1);
            func_020eee24(2, 0, 1);
            func_020eee24(2, 3, 1);
            (*(s32 *) ((s8 *) (arg0) + (0)))    = 0;
            (*(s32 *) ((s8 *) (arg0) + (0x10))) = 2;
            return;
        case 2:
            (*(s32 *) ((s8 *) (arg0) + (0))) = (s32) ((*(s32 *) ((s8 *) (arg0) + (0))) + 1);
            if ((s32) (*(s32 *) ((s8 *) (arg0) + (0))) > 0x10) {
                func_020eee44(2, 0, 0);
                func_020eee44(2, 3, 0);
                func_020eefe8(2, 3, 0, 0);
                (*(s32 *) ((s8 *) (arg0) + (0)))    = 0;
                (*(s32 *) ((s8 *) (arg0) + (0x10))) = 3;
                func_020da444();
                return;
            }
            temp_r0_2 = (*(s32 *) ((s8 *) (arg0) + (8)));
            if (temp_r0_2 >= 0) {
                return;
            }
            (*(s32 *) ((s8 *) (arg0) + (8))) = (s32) (temp_r0_2 + 4);
            func_020eefe8(2, 3, (s32) (s16) (*(s32 *) ((s8 *) (arg0) + (8))), 0);
            return;
    }
}
