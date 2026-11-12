/* compiler: 1.2/sp2p3 */
/* func_020c1fd4 from projets/nintendogs-dachshund/src/auto/func_020c1fd4.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_020bcc24(M2C_UNK);
extern void func_020bd8c4(M2C_UNK);
extern void func_020c1dcc(M2C_UNK, M2C_UNK);
void func_020c1fd4(s32 arg0) {
    void **temp_r2;
    void *temp_r2_2;
    void *temp_r4;

    temp_r4                                = (*(void **) ((s8 *) (arg0) + (0x1B0)));
    (*(s16 *) ((s8 *) (temp_r4) + (0x9C))) = 0;
    func_020c1dcc((s32) temp_r4, (*(s32 *) ((s8 *) (arg0) + (0x28))));
    temp_r2                                  = (*(void ***) ((s8 *) (temp_r4) + (0x214)));
    *temp_r2                                 = (*(void **) ((s8 *) (arg0) + (0x1BC)));
    temp_r2_2                                = *temp_r2;
    (*(u16 *) ((s8 *) (temp_r2_2) + (0x20))) = (u16) ((*(u16 *) ((s8 *) (temp_r2_2) + (0x20))) | 1);
    func_020bd8c4((s32) temp_r4);
    func_020bcc24((s32) temp_r4);
}
