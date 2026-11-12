/* compiler: 1.2/sp2p3 */
/* func_02105cd8 from projets/nintendogs-dachshund/src/auto/func_02105cd8.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
extern void func_02105d2c(void);
extern void func_021060c4(void);
extern void *data_0215a03c;
void func_02105cd8(void) {
    if ((*(s32 *) ((s8 *) (data_0215a03c) + (0))) == 0) {
        return;
    }
    if ((*(s32 *) ((s8 *) (data_0215a03c) + (8))) != 0) {
        (*(s32 *) ((s8 *) (data_0215a03c) + (4))) =
            (s32) ((*(s32 *) ((s8 *) (data_0215a03c) + (4))) + (*(s32 *) ((s8 *) (data_0215a03c) + (0xC))));
    }
    func_021060c4();
    func_02105d2c();
}
