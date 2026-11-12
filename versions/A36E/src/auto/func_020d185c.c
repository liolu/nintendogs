/* compiler: 1.2/sp2p3 */
/* func_020d185c from projets/nintendogs-dachshund/src/auto/func_020d185c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
extern void func_020d18b0(void);
extern void func_020d1c48(void);
extern void *data_0215493c;
void func_020d185c(void) {
    if ((*(s32 *) ((s8 *) (data_0215493c) + (0))) == 0) {
        return;
    }
    if ((*(s32 *) ((s8 *) (data_0215493c) + (8))) != 0) {
        (*(s32 *) ((s8 *) (data_0215493c) + (4))) =
            (s32) ((*(s32 *) ((s8 *) (data_0215493c) + (4))) + (*(s32 *) ((s8 *) (data_0215493c) + (0xC))));
    }
    func_020d1c48();
    func_020d18b0();
}
