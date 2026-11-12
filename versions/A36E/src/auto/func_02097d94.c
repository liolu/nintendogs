/* compiler: 1.2/sp2p3 */
/* func_02097d94 from projets/nintendogs-dachshund/src/auto/func_02097d94.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0209edb4(M2C_UNK);
extern M2C_UNK func_020bebe4(void *, M2C_UNK, M2C_UNK);
extern void *data_02153500;
s32 func_02097d94(void) {
    if ((*(s16 *) ((s8 *) (data_02153500) + (0x4E30))) == 0) {
        return 0;
    }
    func_020bebe4(data_02153500, 0x39, 1);
    func_0209edb4(0x7E);
    return 1;
}
