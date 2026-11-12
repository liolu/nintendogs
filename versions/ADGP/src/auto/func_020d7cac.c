/* compiler: 1.2/sp2p3 */
/* func_020d7cac from projets/nintendogs-dachshund/src/auto/func_020d7cac.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020701d0(M2C_UNK, M2C_UNK);
extern M2C_UNK func_020d5318(void);
extern void func_020d752c(M2C_UNK);
extern void *data_0215aba0;
s32 func_020d7cac(void) {
    if (func_020d5318() == 0) {
        return 0;
    }
    if ((*(s32 *) ((s8 *) (data_0215aba0) + (4))) != 0) {
        return 0;
    }
    if (func_020701d0((s32) (*(u16 *) ((s8 *) (data_0215aba0) + (0x10A))), (s32) func_020d752c) != 0) {
        (*(s32 *) ((s8 *) (data_0215aba0) + (4))) = 1;
        return 1;
    }
    return 0;
}
