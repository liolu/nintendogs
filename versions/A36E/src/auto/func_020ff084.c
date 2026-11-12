/* compiler: 1.2/sp2p3 */
/* func_020ff084 from projets/nintendogs-dachshund/src/auto/func_020ff084.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
extern void func_02069a14(s32, s32, s32, s32, s32);
extern s32 func_02093818(void);
void func_020ff084(s32 arg0) {
    s32 temp_r0;
    s32 temp_r3;

    if (func_02093818() == 0) {
        return;
    }
    temp_r0 = (*(s32 *) ((s8 *) (arg0) + (0x10)));
    if ((temp_r0 != 0) && (temp_r0 != 1) && (temp_r0 != 2)) {
        return;
    }
    temp_r3 = (*(s32 *) ((s8 *) (arg0) + (0)));
    func_02069a14(0x04001050, 0, 4, temp_r3, 0x10 - temp_r3);
}
