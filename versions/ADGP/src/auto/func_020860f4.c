/* compiler: 1.2/sp2p3 */
/* func_020860f4 from projets/nintendogs-dachshund/src/auto/func_020860f4.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020682e0(void *, void *);
extern s32 data_02155f44;
void func_020860f4(void *arg0) {
    s32 temp_lr;
    s32 temp_r2;
    s32 temp_r4;

    temp_lr                          = (data_02155f44 * 0x5EEDF715) + 0x1B0CB173;
    data_02155f44                    = temp_lr;
    (*(s32 *) ((s8 *) (arg0) + (0))) = (s32) (temp_lr >> 8);
    temp_r4                          = (data_02155f44 * 0x5EEDF715) + 0x1B0CB173;
    data_02155f44                    = temp_r4;
    (*(s32 *) ((s8 *) (arg0) + (4))) = (s32) (temp_r4 >> 8);
    temp_r2                          = (data_02155f44 * 0x5EEDF715) + 0x1B0CB173;
    data_02155f44                    = temp_r2;
    (*(s32 *) ((s8 *) (arg0) + (8))) = (s32) (temp_r2 >> 8);
    func_020682e0(arg0, arg0);
}
