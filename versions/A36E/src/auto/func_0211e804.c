/* compiler: 1.2/sp2p3 */
/* func_0211e804 from projets/nintendogs-dachshund/src/auto/func_0211e804.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0206f43c(M2C_UNK, M2C_UNK);
extern M2C_UNK func_0211bfa4(void);
extern void func_0211e084(M2C_UNK);
extern void *data_021563c0;
s32 func_0211e804(void) {
    if (func_0211bfa4() == 0) {
        return 0;
    }
    if ((*(s32 *) ((s8 *) (data_021563c0) + (4))) != 0) {
        return 0;
    }
    if (func_0206f43c((s32) (*(u16 *) ((s8 *) (data_021563c0) + (0x10A))), (s32) func_0211e084) != 0) {
        (*(s32 *) ((s8 *) (data_021563c0) + (4))) = 1;
        return 1;
    }
    return 0;
}
