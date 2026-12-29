/* compiler: 1.2/sp2p3  */
/* func_02050850 from projets/nintendogs-chihuahua-friends/src/auto/func_02050850.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
extern s32 func_020311d4(void *, s32);
extern s32 func_02037850(void *);
extern s32 func_0203fa18();
extern s32 func_0205a288(void *, s32);
extern s32 func_0205a584(void *, s32);
s32 func_0205a1c8(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0 = func_0203fa18();
    if (temp_r0 == 0) {
        return 0;
    }
    if (func_02037850(arg0) != 0) {
        (*(s32 *) ((s8 *) (arg0) + (0x4A8))) = 1;
        return func_0205a288(arg0, temp_r0);
    }
    temp_r0_2 = func_020311d4(arg0, temp_r0);
    switch (temp_r0_2) {
        case 1:
        case 2:
            (*(s32 *) ((s8 *) (arg0) + (0x4A8))) = temp_r0_2;
            return func_0205a584(arg0, temp_r0);
        case 0:
            (*(s32 *) ((s8 *) (arg0) + (0x4A8))) = temp_r0_2;
            return func_0205a288(arg0, temp_r0);
        default:
            return 0;
    }
}
