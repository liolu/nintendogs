/* compiler: 1.2/sp2p3 */
/* func_020c1b3c from projets/nintendogs-dachshund/src/auto/func_020c1b3c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef long s32;
extern void func_0206f6c4(void);
extern void func_020bf3e0(void);
extern s32 data_02156ec0;
void func_020c1b3c(void) {
    if (data_02156ec0 == 0) {
        return;
    }
    func_0206f6c4();
    func_020bf3e0();
    data_02156ec0 = 0;
}
