/* compiler: 1.2/sp2p3 */
/* func_020975ac from projets/nintendogs-dachshund/src/auto/func_020975ac.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02001fb8(M2C_UNK *);
extern s32 data_02154a04;
extern s32 data_02154a0c;
extern s32 data_02154a10;
extern M2C_UNK data_02154a14;
void func_020975ac(void) {
    if (data_02154a0c == 0) {
        return;
    }
    if (data_02154a10 != 0) {
        return;
    }
    func_02001fb8(&data_02154a14);
    data_02154a04 = (*(s32 *) ((s8 *) (&data_02154a14) + (4)));
    data_02154a10 = 1;
}
