/* compiler: 1.2/sp2p3 */
/* func_0210fa5c from projets/nintendogs-dachshund/src/auto/func_0210fa5c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_01ffdb08(s16);
extern s32 func_02033dd8(s32);
extern s32 func_02033de4(s32);
extern M2C_UNK func_021057f8(void *, s32, s32, s32);
extern M2C_UNK func_021058d4(void *, s32, s32, s32);
extern M2C_UNK func_02105a28(void *);
extern M2C_UNK func_0210d168(void *);
extern M2C_UNK func_0210d22c(void *);
void func_0210fa5c(void *arg0, M2C_UNK (*arg1)(void *), void *arg2) {
    s32 temp_r5;

    temp_r5 = func_01ffdb08((*(s16 *) ((s8 *) (arg0) + (0x98))));
    func_02105a28(arg0);
    arg1(arg0);
    if ((*(s32 *) ((s8 *) (arg0) + (0x16C))) & 7) {
        func_021057f8(arg0, (*(s32 *) ((s8 *) (arg2) + (0xC))), (*(s32 *) ((s8 *) (arg2) + (0x10))),
                      (*(s32 *) ((s8 *) (arg2) + (0x14))));
        if ((s32) (*(s32 *) ((s8 *) (arg0) + (0xB0))) > 0x99A) {
            (*(s32 *) ((s8 *) (arg0) + (0xB0))) = 0x99A;
        }
        if ((s32) (*(s32 *) ((s8 *) (arg0) + (0xB4))) > 0x99A) {
            (*(s32 *) ((s8 *) (arg0) + (0xB4))) = 0x99A;
        }
        if ((s32) (*(s32 *) ((s8 *) (arg0) + (0xB8))) > 0x99A) {
            (*(s32 *) ((s8 *) (arg0) + (0xB8))) = 0x99A;
        }
        if ((s32) (*(s32 *) ((s8 *) (arg0) + (0xB0))) < -2458) {
            (*(s32 *) ((s8 *) (arg0) + (0xB0))) = -0x99A;
        }
        if ((s32) (*(s32 *) ((s8 *) (arg0) + (0xB4))) < -2458) {
            (*(s32 *) ((s8 *) (arg0) + (0xB4))) = -0x99A;
        }
        if ((s32) (*(s32 *) ((s8 *) (arg0) + (0xB8))) < -2458) {
            (*(s32 *) ((s8 *) (arg0) + (0xB8))) = -0x99A;
        }
        return;
    }
    if (func_02033de4(temp_r5) != 0) {
        return;
    }
    if (func_02033dd8(temp_r5) != 0) {
        func_0210d168(arg0);
        return;
    }
    func_021058d4(arg0, (*(s32 *) ((s8 *) (arg2) + (0))), (*(s32 *) ((s8 *) (arg2) + (4))), (*(s32 *) ((s8 *) (arg2) + (8))));
    if ((s32) (*(s32 *) ((s8 *) (arg0) + (0xB0))) > 0x99A) {
        (*(s32 *) ((s8 *) (arg0) + (0xB0))) = 0x99A;
    }
    if ((s32) (*(s32 *) ((s8 *) (arg0) + (0xB4))) > 0x99A) {
        (*(s32 *) ((s8 *) (arg0) + (0xB4))) = 0x99A;
    }
    if ((s32) (*(s32 *) ((s8 *) (arg0) + (0xB8))) > 0x99A) {
        (*(s32 *) ((s8 *) (arg0) + (0xB8))) = 0x99A;
    }
    if ((s32) (*(s32 *) ((s8 *) (arg0) + (0xB0))) < -2458) {
        (*(s32 *) ((s8 *) (arg0) + (0xB0))) = -0x99A;
    }
    if ((s32) (*(s32 *) ((s8 *) (arg0) + (0xB4))) < -2458) {
        (*(s32 *) ((s8 *) (arg0) + (0xB4))) = -0x99A;
    }
    if ((s32) (*(s32 *) ((s8 *) (arg0) + (0xB8))) < -2458) {
        (*(s32 *) ((s8 *) (arg0) + (0xB8))) = -0x99A;
    }
    func_0210d22c(arg0);
}
