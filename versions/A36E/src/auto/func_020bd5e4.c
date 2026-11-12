/* compiler: 1.2/sp2p3 */
/* func_020bd5e4 from projets/nintendogs-dachshund/src/auto/func_020bd5e4.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02001fb8(M2C_UNK *);
extern s32 data_02153d24;
extern s32 data_02153d2c;
extern s32 data_02153d30;
extern M2C_UNK data_02153d34;
void func_020bd5e4(void) {
    if (data_02153d2c == 0) {
        return;
    }
    if (data_02153d30 != 0) {
        return;
    }
    func_02001fb8(&data_02153d34);
    data_02153d24 = (*(s32 *) ((s8 *) (&data_02153d34) + (4)));
    data_02153d30 = 1;
}
