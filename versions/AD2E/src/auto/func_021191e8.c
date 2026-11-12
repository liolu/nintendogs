/* compiler: 1.2/sp2p3 */
/* func_021191e8 from projets/nintendogs-dachshund/src/auto/func_021191e8.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_0208f350(M2C_UNK);
extern void func_021106d8(void);
extern void func_0211371c(void);
extern void func_021192e8(void);
extern u16 data_0214d5fc;
extern M2C_UNK data_0214d624;
void func_021191e8(s32 arg0) {
    s16 temp_r0;

    if ((u16) (data_0214d5fc & 0xC0B) != 0) {
        (*(s16 *) ((s8 *) (arg0) + (0x1E))) = 2;
        func_0208f350(1);
    }
    if ((s32) (*(s16 *) ((s8 *) (arg0) + (0x1E))) < 2) {
        (*(s16 *) ((s8 *) (arg0) + (0x1C))) = (s16) ((*(s16 *) ((s8 *) (arg0) + (0x1C))) + 1);
        temp_r0                             = (*(s16 *) ((s8 *) (arg0) + (0x20)));
        if ((s32) temp_r0 > 0) {
            (*(s16 *) ((s8 *) (arg0) + (0x20))) = (s16) (temp_r0 - 1);
        } else {
            (*(s16 *) ((s8 *) (arg0) + (0x1E))) = 0;
        }
        if (((*(u16 *) ((s8 *) (&data_0214d624) + (2))) & 2) && ((s32) (*(s16 *) ((s8 *) (arg0) + (0x20))) < 0x23)) {
            (*(s16 *) ((s8 *) (arg0) + (0x1C))) = 0;
            (*(s16 *) ((s8 *) (arg0) + (0x1E))) = (s16) ((*(s16 *) ((s8 *) (arg0) + (0x1E))) + 1);
            (*(s16 *) ((s8 *) (arg0) + (0x20))) = 0x2D;
            func_021192e8();
        }
    } else {
        (*(s16 *) ((s8 *) (arg0) + (0x22))) = (s16) ((*(s16 *) ((s8 *) (arg0) + (0x22))) + 1);
        if ((*(u16 *) ((s8 *) (&data_0214d624) + (2))) & 2) {
            func_021192e8();
        }
    }
    if ((s32) (*(s16 *) ((s8 *) (arg0) + (0x22))) < 0x3C) {
        return;
    }
    (*(s16 *) ((s8 *) (arg0) + (4))) = 0x104;
    (*(s16 *) ((s8 *) (arg0) + (6))) = 0;
    func_021106d8();
    func_0211371c();
}
