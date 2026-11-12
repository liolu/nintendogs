/* compiler: 1.2/sp2p3 */
/* func_020d2808 from projets/nintendogs-dachshund/src/auto/func_020d2808.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020bc230(void);
extern void func_020d1280(M2C_UNK);
extern void func_020d1290(M2C_UNK, M2C_UNK);
extern void func_020d1298(M2C_UNK);
extern M2C_UNK func_0208c36c(M2C_UNK);
extern M2C_UNK data_02142dd8;
extern M2C_UNK data_02142df0;
extern M2C_UNK data_02142e08;
extern M2C_UNK data_02142e20;
void func_020d2808(s32 arg0) {
    func_020d1298(arg0);
    if (func_020bc230() == 6) {
        (*(s32 *) ((s8 *) (arg0) + (0x38))) = func_0208c36c((s32) &data_02142dd8);
    } else if (func_020bc230() == 9) {
        (*(s32 *) ((s8 *) (arg0) + (0x38))) = func_0208c36c((s32) &data_02142df0);
    } else if (func_020bc230() == 0xC) {
        (*(s32 *) ((s8 *) (arg0) + (0x38))) = func_0208c36c((s32) &data_02142e08);
    } else if (func_020bc230() == 0xD) {
        (*(s32 *) ((s8 *) (arg0) + (0x38))) = func_0208c36c((s32) &data_02142e20);
    }
    func_020d1290(arg0, (*(s32 *) ((s8 *) (arg0) + (0x38))));
    func_020d1280(arg0);
}
