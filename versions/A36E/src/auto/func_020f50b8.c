/* compiler: 1.2/sp2p3 */
/* func_020f50b8 from projets/nintendogs-dachshund/src/auto/func_020f50b8.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020eedd0(M2C_UNK, M2C_UNK *, M2C_UNK);
extern M2C_UNK func_020eee24(M2C_UNK, M2C_UNK, M2C_UNK);
extern M2C_UNK func_020f42e4(void *);
extern M2C_UNK data_02144c08;
extern M2C_UNK data_02144c18;
extern void *data_02154940;
void func_020f50b8(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;

    temp_r0 = (*(s32 *) ((s8 *) (arg0) + (4)));
    if (temp_r0 > 0) {
        (*(s32 *) ((s8 *) (arg0) + (4))) = (s32) (temp_r0 - 1);
        if ((*(s32 *) ((s8 *) (arg0) + (4))) == 0) {
            temp_r0_2 = (*(s32 *) ((s8 *) (data_02154940) + (0xA8)));
            if (temp_r0_2 == 7) {
                if (temp_r0_2 == 7) {
                    func_020eee24(0, 0, 0);
                }
                func_020f42e4(arg0 + 0x124);
            }
        }
    }
    temp_r0_3 = (*(s32 *) ((s8 *) (arg0) + (8)));
    if (temp_r0_3 <= 0) {
        return;
    }
    (*(s32 *) ((s8 *) (arg0) + (8))) = (s32) (temp_r0_3 - 1);
    if ((*(s32 *) ((s8 *) (arg0) + (8))) != 0) {
        return;
    }
    if ((*(s32 *) ((s8 *) (data_02154940) + (0xA8))) != 7) {
        return;
    }
    func_020eedd0(0, &data_02144c18, 0);
    func_020eedd0(0, &data_02144c08, 1);
}
