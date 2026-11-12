/* compiler: 1.2/sp2p3 */
/* func_02112d44 from projets/nintendogs-shiba-friends/src/auto/func_02112d44.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
extern void *func_02006b78(s32);
extern s32 data_0215bca8;
void func_02112d44(s32 arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = (arg0 * 0x294) + (data_0215bca8 + 0x1DEC);
    if (arg1 == 0) {
        (*(s32 *) ((s8 *) (temp_r4) + (0x10))) = 0;
        (*(s32 *) ((s8 *) (temp_r4) + (0)))    = 0;
        return;
    }
    (*(s32 *) ((s8 *) (temp_r4) + (0x10))) = (s32) (*(s32 *) ((s8 *) (func_02006b78(arg1)) + (0xC)));
    (*(s32 *) ((s8 *) (temp_r4) + (0)))    = 1;
}
