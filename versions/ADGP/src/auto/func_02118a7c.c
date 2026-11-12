/* compiler: 1.2/sp2p3 */
/* func_02118a7c from projets/nintendogs-dachshund/src/auto/func_02118a7c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02112614(M2C_UNK, M2C_UNK *, M2C_UNK);
extern M2C_UNK func_02112668(M2C_UNK, M2C_UNK, M2C_UNK);
extern M2C_UNK func_02117ca4(void *);
extern M2C_UNK data_0214a388;
extern M2C_UNK data_0214a398;
extern void *data_0215bca8;
void func_02118a7c(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;

    temp_r0 = (*(s32 *) ((s8 *) (arg0) + (4)));
    if (temp_r0 > 0) {
        (*(s32 *) ((s8 *) (arg0) + (4))) = (s32) (temp_r0 - 1);
        if ((*(s32 *) ((s8 *) (arg0) + (4))) == 0) {
            temp_r0_2 = (*(s32 *) ((s8 *) (data_0215bca8) + (0xA8)));
            if (temp_r0_2 == 7) {
                if (temp_r0_2 == 7) {
                    func_02112668(0, 0, 0);
                }
                func_02117ca4(arg0 + 0x124);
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
    if ((*(s32 *) ((s8 *) (data_0215bca8) + (0xA8))) != 7) {
        return;
    }
    func_02112614(0, &data_0214a398, 0);
    func_02112614(0, &data_0214a388, 1);
}
