/* compiler: 1.2/sp2p3 */
/* func_020bcd30 from projets/nintendogs-dachshund/src/auto/func_020bcd30.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef long s32;
extern void func_020bd588(void);
extern s32 data_02153944;
extern s32 data_02153954;
extern s32 data_02153980;
void func_020bcd30(void) {
    if (data_02153980 != 0) {
        return;
    }
    func_020bd588();
    data_02153954 = data_02153944;
    data_02153980 = 1;
}
