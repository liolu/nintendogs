/* compiler: 1.2/sp2p3 */
/* func_020dfcf0 from projets/nintendogs-dachshund/src/auto/func_020dfcf0.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02001fc8(M2C_UNK *);
extern s32 data_0215b08c;
extern s32 data_0215b094;
extern s32 data_0215b098;
extern M2C_UNK data_0215b09c;
void func_020dfcf0(void) {
    if (data_0215b094 == 0) {
        return;
    }
    if (data_0215b098 != 0) {
        return;
    }
    func_02001fc8(&data_0215b09c);
    data_0215b08c = (*(s32 *) ((s8 *) (&data_0215b09c) + (4)));
    data_0215b098 = 1;
}
