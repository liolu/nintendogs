/* compiler: 1.2/sp2p3 */
/* func_020c17a8 from projets/nintendogs-dachshund/src/auto/func_020c17a8.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0206fde8(M2C_UNK, M2C_UNK);
extern M2C_UNK func_020beeb4(void);
extern void func_020c1028(M2C_UNK);
extern void *data_02156ec0;
s32 func_020c17a8(void) {
    if (func_020beeb4() == 0) {
        return 0;
    }
    if ((*(s32 *) ((s8 *) (data_02156ec0) + (4))) != 0) {
        return 0;
    }
    if (func_0206fde8((s32) (*(u16 *) ((s8 *) (data_02156ec0) + (0x10A))), (s32) func_020c1028) != 0) {
        (*(s32 *) ((s8 *) (data_02156ec0) + (4))) = 1;
        return 1;
    }
    return 0;
}
