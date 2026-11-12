/* compiler: 1.2/sp2p3 */
/* func_02104af8 from projets/nintendogs-dachshund/src/auto/func_02104af8.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_01ffe2f8(M2C_UNK);
void func_02104af8(s32 arg0) {
    M2C_UNK (*temp_r1)(arg0);

    temp_r1 = (*(M2C_UNK(**)())((s8 *) (arg0) + (0x20C)));
    if (temp_r1 != ((void *) 0)) {
        temp_r1(arg0);
    }
    func_01ffe2f8(arg0);
}
