/* compiler: 1.2/sp2p3 */
/* func_020f88bc from projets/nintendogs-dachshund/src/auto/func_020f88bc.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_020da444(void);
extern void func_020ee214(void);
extern M2C_UNK func_020ee230(void);
extern void func_020eee24(M2C_UNK, M2C_UNK, M2C_UNK);
extern void func_020eee44(M2C_UNK, M2C_UNK, M2C_UNK);
extern void *data_02154940;
void func_020f88bc(s32 arg0) {
    s32 temp_r0;

    if ((*(s32 *) ((s8 *) (arg0) + (8))) != 0) {
        (*(s32 *) ((s8 *) (arg0) + (0xC))) = 6;
        func_020eee44(2, 0, 0);
        func_020eee44(2, 2, 0);
        func_020eee24(2, 0, 1);
        func_020eee24(2, 2, 1);
        func_020da444();
        return;
    }
    if (((*(s32 *) ((s8 *) (data_02154940) + (0xBC))) == 0x17) && (func_020ee230() == 0)) {
        return;
    }
    func_020ee214();
    func_020eee24(2, 2, 1);
    temp_r0 = (*(s32 *) ((s8 *) (arg0) + (0xC)));
    switch (temp_r0) {
        case 0:
            (*(s32 *) ((s8 *) (arg0) + (0))) = (s32) ((*(s32 *) ((s8 *) (arg0) + (0))) + 1);
            if ((s32) (*(s32 *) ((s8 *) (arg0) + (0))) <= 0x10) {
                return;
            }
            func_020eee44(2, 2, 0);
            func_020eee44(2, 0, 1);
            func_020eee24(2, 0, 1);
            (*(s32 *) ((s8 *) (arg0) + (0)))   = 0;
            (*(s32 *) ((s8 *) (arg0) + (0xC))) = 1;
            return;
        case 1:
            (*(s32 *) ((s8 *) (arg0) + (0))) = (s32) ((*(s32 *) ((s8 *) (arg0) + (0))) + 1);
            if ((s32) (*(s32 *) ((s8 *) (arg0) + (0))) <= 0x10) {
                return;
            }
            func_020eee44(2, 0, 0);
            (*(s32 *) ((s8 *) (arg0) + (0)))   = 0;
            (*(s32 *) ((s8 *) (arg0) + (0xC))) = 2;
            func_020da444();
            return;
    }
}
