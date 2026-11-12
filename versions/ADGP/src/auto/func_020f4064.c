/* compiler: 1.2/sp2p3 */
/* func_020f4064 from projets/nintendogs-dachshund/src/auto/func_020f4064.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
extern void func_020f40b8(void);
extern void func_020f4450(void);
extern void *data_0215bca4;
void func_020f4064(void) {
    if ((*(s32 *) ((s8 *) (data_0215bca4) + (0))) == 0) {
        return;
    }
    if ((*(s32 *) ((s8 *) (data_0215bca4) + (8))) != 0) {
        (*(s32 *) ((s8 *) (data_0215bca4) + (4))) =
            (s32) ((*(s32 *) ((s8 *) (data_0215bca4) + (4))) + (*(s32 *) ((s8 *) (data_0215bca4) + (0xC))));
    }
    func_020f4450();
    func_020f40b8();
}
