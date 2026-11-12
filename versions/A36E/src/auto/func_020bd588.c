/* compiler: 1.2/sp2p3 */
/* func_020bd588 from projets/nintendogs-dachshund/src/auto/func_020bd588.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef long s32;
extern void func_02001f04(void);
extern s32 data_02153d2c;
extern s32 data_02153d30;
void func_020bd588(void) {
    if (data_02153d2c == 0) {
        return;
    }
    if (data_02153d30 == 0) {
        return;
    }
    func_02001f04();
    data_02153d30 = 0;
}
