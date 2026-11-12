/* compiler: 1.2/sp2p3 */
/* func_0208d218 from projets/nintendogs-dachshund/src/auto/func_0208d218.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void *func_020038a8();
extern M2C_UNK func_02077a58(s32, M2C_UNK, M2C_UNK);
extern void *func_0208c8f4(M2C_UNK, s32, M2C_UNK);
extern M2C_UNK func_0208d28c();
void *func_0208d218(M2C_UNK arg0, s32 arg1, s32 arg2) {
    void *temp_r0;

    temp_r0 = func_020038a8();
    if (temp_r0 != ((void *) 0)) {
        func_0208d28c();
        if (arg2 == 0) {
            (*(void **) ((s8 *) (temp_r0) + (0x1C))) = ((void *) 0);
        } else {
            (*(void **) ((s8 *) (temp_r0) + (0x1C))) = func_0208c8f4(arg0, arg2, 0);
            func_02077a58((*(s32 *) ((s8 *) ((*(void **) ((s8 *) (temp_r0) + (0x1C)))) + (8))), 0, 0x1F0000);
            func_02077a58((*(s32 *) ((s8 *) ((*(void **) ((s8 *) (temp_r0) + (0x1C)))) + (8))), 0, 0x3F000000);
        }
    }
    return temp_r0;
}
