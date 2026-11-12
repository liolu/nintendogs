/* compiler: 1.2/sp2p3 */
/* func_02122bac from projets/nintendogs-dachshund/src/auto/func_02122bac.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
extern void func_0206a7a8(s32, s32, s32, s32, s32);
extern s32 func_02096168(void);
void func_02122bac(s32 arg0) {
    s32 temp_r0;
    s32 temp_r3;

    if (func_02096168() == 0) {
        return;
    }
    temp_r0 = (*(s32 *) ((s8 *) (arg0) + (0x10)));
    if ((temp_r0 != 0) && (temp_r0 != 1) && (temp_r0 != 2)) {
        return;
    }
    temp_r3 = (*(s32 *) ((s8 *) (arg0) + (0)));
    func_0206a7a8(0x04001050, 0, 4, temp_r3, 0x10 - temp_r3);
}
