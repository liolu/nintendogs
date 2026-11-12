/* func_02103e28 from projets/nintendogs-dachshund/src/auto/func_02103e28.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
extern void *data_02154ae8;
void func_02103e28(s32 arg0) {
    (*(s16 *) ((s8 *) (arg0) + (0x88))) = (s16) (*(s16 *) ((s8 *) (data_02154ae8) + (0x20)));
    (*(s32 *) ((s8 *) ((data_02154ae8 + ((*(s16 *) ((s8 *) (data_02154ae8) + (0x20))) * 4))) + (4))) = arg0;
    (*(s16 *) ((s8 *) (data_02154ae8) + (0x20))) = (s16) ((*(s16 *) ((s8 *) (data_02154ae8) + (0x20))) + 1);
}
