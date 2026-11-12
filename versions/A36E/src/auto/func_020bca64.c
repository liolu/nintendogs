/* compiler: 1.2/sp2p3 */
/* func_020bca64 from projets/nintendogs-dachshund/src/auto/func_020bca64.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef long s32;
extern void func_020bd588(void);
extern s32 data_02153944;
void func_020bca64(void) {
    if (data_02153944 != 1) {
        return;
    }
    func_020bd588();
    data_02153944 = 0;
}
