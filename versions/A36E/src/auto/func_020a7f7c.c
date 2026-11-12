/* compiler: 1.2/sp2p3 */
/* func_020a7f7c from projets/nintendogs-dachshund/src/auto/func_020a7f7c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_02104178();
extern s32 func_02091b38(M2C_UNK, s16);
extern void *data_021538d8;
void func_020a7f7c(s16 arg0) {
    s32 temp_r0;

    temp_r0 = func_02104178();
    if (((temp_r0 == 2) || (temp_r0 == 7) || (temp_r0 == 0xF)) && (func_02091b38(0, arg0) > 0)) {
        (*(s16 *) ((s8 *) (data_021538d8) + (0x7E))) = arg0;
    }
    (*(s16 *) ((s8 *) (data_021538d8) + (0x7C))) = -1;
}
