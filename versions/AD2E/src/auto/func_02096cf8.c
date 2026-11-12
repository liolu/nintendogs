/* compiler: 1.2/sp2p3 */
/* func_02096cf8 from projets/nintendogs-dachshund/src/auto/func_02096cf8.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef long s32;
extern void func_02097550(void);
extern s32 data_02154624;
extern s32 data_02154634;
extern s32 data_02154660;
void func_02096cf8(void) {
    if (data_02154660 != 0) {
        return;
    }
    func_02097550();
    data_02154634 = data_02154624;
    data_02154660 = 1;
}
