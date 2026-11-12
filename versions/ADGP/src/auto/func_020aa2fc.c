/* compiler: 1.2/sp2p3 */
/* func_020aa2fc from projets/nintendogs-dachshund/src/auto/func_020aa2fc.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_020695a4(M2C_UNK);
extern M2C_UNK func_020bc430(void);
extern void func_020aa45c(M2C_UNK);
extern void *data_0215929c;
void func_020aa2fc(void) {
    s16 temp_r0_2;
    s16 temp_r1;
    void *temp_r0;

    if ((*(s16 *) ((s8 *) (data_0215929c) + (8))) != 0) {
        func_020aa45c((s32) data_0215929c);
        temp_r1 = (*(s16 *) ((s8 *) (data_0215929c) + (8)));
        if ((s32) temp_r1 <= 0) {
            return;
        }
        (*(s16 *) ((s8 *) (data_0215929c) + (8))) = (s16) (temp_r1 - 1);
        if ((*(s16 *) ((s8 *) (data_0215929c) + (8))) != 0) {
            return;
        }
        temp_r0                                = (void *) func_020bc430();
        (*(u16 *) ((s8 *) (temp_r0) + (0x26))) = (u16) ((*(u16 *) ((s8 *) (temp_r0) + (0x26))) ^ 1);
        return;
    }
    if ((*(u16 *) ((s8 *) (data_0215929c) + (0xA))) == 0) {
        return;
    }
    func_020695a4(8);
    temp_r0_2 = (*(s16 *) ((s8 *) (data_0215929c) + (0xC)));
    switch (temp_r0_2) {
        case 1:
            *(M2C_UNK *) 0x04000000 = (s32) ((*(M2C_UNK *) 0x04000000 & ~0x1F00) | 0x1300);
            *(M2C_UNK *) 0x04001000 = (s32) ((*(M2C_UNK *) 0x04001000 & ~0x1F00) | 0xC00);
            break;
        case 2:
            *(s32 *) 0x04000000 = (*(s32 *) 0x04000000 & ~0x1F00) | 0x300;
            *(s32 *) 0x04001000 = (*(s32 *) 0x04001000 & ~0x1F00) | 0x1800;
            break;
    }
    *(u16 *) 0x0400100C = (*(u16 *) 0x0400100C & ~3) | 2;
    *(u16 *) 0x0400100C &= ~0x40;
    *(u16 *) 0x0400100C                         = (*(u16 *) 0x0400100C & 0x43) | 0xF00;
    (*(u16 *) ((s8 *) (data_0215929c) + (0xA))) = 0U;
}
