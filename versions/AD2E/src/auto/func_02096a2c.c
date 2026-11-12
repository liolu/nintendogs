/* compiler: 1.2/sp2p3 */
/* func_02096a2c from projets/nintendogs-dachshund/src/auto/func_02096a2c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef long s32;
extern void func_02097550(void);
extern s32 data_02154624;
void func_02096a2c(void) {
    if (data_02154624 != 1) {
        return;
    }
    func_02097550();
    data_02154624 = 0;
}
