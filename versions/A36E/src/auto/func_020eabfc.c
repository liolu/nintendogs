/* compiler: 1.2/sp2p3 */
/* func_020eabfc from projets/nintendogs-dachshund/src/auto/func_020eabfc.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_02003c00(M2C_UNK);
extern void *data_02154940;
void func_020eabfc(s32 arg0) {
    if ((*(s32 *) ((s8 *) (data_02154940) + (0xB4))) == 3) {
        func_02003c00(0x14);
    }
    *(M2C_UNK *) arg0 = 0;
}
