/* compiler: 1.2/sp2p3 */
/* func_020afd70 from projets/nintendogs-dachshund/src/auto/func_020afd70.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_020a0f04(M2C_UNK);
extern void func_020a721c(void);
extern void func_020aa260(void);
extern void func_020afe70(void);
extern u16 data_0214eefc;
extern M2C_UNK data_0214ef24;
void func_020afd70(s32 arg0) {
    s16 temp_r0;

    if ((u16) (data_0214eefc & 0xC0B) != 0) {
        (*(s16 *) ((s8 *) (arg0) + (0x1E))) = 2;
        func_020a0f04(1);
    }
    if ((s32) (*(s16 *) ((s8 *) (arg0) + (0x1E))) < 2) {
        (*(s16 *) ((s8 *) (arg0) + (0x1C))) = (s16) ((*(s16 *) ((s8 *) (arg0) + (0x1C))) + 1);
        temp_r0                             = (*(s16 *) ((s8 *) (arg0) + (0x20)));
        if ((s32) temp_r0 > 0) {
            (*(s16 *) ((s8 *) (arg0) + (0x20))) = (s16) (temp_r0 - 1);
        } else {
            (*(s16 *) ((s8 *) (arg0) + (0x1E))) = 0;
        }
        if (((*(u16 *) ((s8 *) (&data_0214ef24) + (2))) & 2) && ((s32) (*(s16 *) ((s8 *) (arg0) + (0x20))) < 0x23)) {
            (*(s16 *) ((s8 *) (arg0) + (0x1C))) = 0;
            (*(s16 *) ((s8 *) (arg0) + (0x1E))) = (s16) ((*(s16 *) ((s8 *) (arg0) + (0x1E))) + 1);
            (*(s16 *) ((s8 *) (arg0) + (0x20))) = 0x2D;
            func_020afe70();
        }
    } else {
        (*(s16 *) ((s8 *) (arg0) + (0x22))) = (s16) ((*(s16 *) ((s8 *) (arg0) + (0x22))) + 1);
        if ((*(u16 *) ((s8 *) (&data_0214ef24) + (2))) & 2) {
            func_020afe70();
        }
    }
    if ((s32) (*(s16 *) ((s8 *) (arg0) + (0x22))) < 0x3C) {
        return;
    }
    (*(s16 *) ((s8 *) (arg0) + (4))) = 0x104;
    (*(s16 *) ((s8 *) (arg0) + (6))) = 0;
    func_020a721c();
    func_020aa260();
}
