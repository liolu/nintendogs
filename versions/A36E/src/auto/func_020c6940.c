/* compiler: 1.2/sp2p3 */
/* func_020c6940 from projets/nintendogs-dachshund/src/auto/func_020c6940.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern void func_02080be0(M2C_UNK, M2C_UNK);
extern s32 *data_0215492c;
void func_020c6940(s32 arg0) {
    if (data_0215492c == ((void *) 0)) {
        return;
    }
    func_02080be0(*data_0215492c, arg0);
}
