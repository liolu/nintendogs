/* compiler: 1.2/sp2p3 */
/* func_020e5380 from projets/nintendogs-dachshund/src/auto/func_020e5380.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_020e71d0(M2C_UNK);
extern void *data_02154940;
void func_020e5380(void) {
    s32 temp_r0;

    temp_r0 = (*(s32 *) ((s8 *) (data_02154940) + (0xA8)));
    if ((temp_r0 != 7) && (temp_r0 != 8)) {
        return;
    }
    func_020e71d0(0xC);
}
