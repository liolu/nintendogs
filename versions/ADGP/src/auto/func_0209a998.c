/* compiler: 1.2/sp2p3 */
/* func_0209a998 from projets/nintendogs-dachshund/src/auto/func_0209a998.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020a1b40(M2C_UNK);
extern M2C_UNK func_020e12f0(void *, M2C_UNK, M2C_UNK);
extern void *data_02158ed0;
s32 func_0209a998(void) {
    if ((*(s16 *) ((s8 *) (data_02158ed0) + (0x4E30))) == 0) {
        return 0;
    }
    func_020e12f0(data_02158ed0, 0x39, 1);
    func_020a1b40(0x7D);
    return 1;
}
