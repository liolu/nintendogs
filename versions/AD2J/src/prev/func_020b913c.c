/* compiler: 1.2/sp2p3  */
/* func_020ff2b4 from projets/nintendogs-miniature-dachshund-friends/src/auto/func_020ff2b4.c (same code in another game of
 * this workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02003d50(M2C_UNK);
extern M2C_UNK func_020f253c(M2C_UNK, s16, s16);
extern M2C_UNK func_020f258c(M2C_UNK, s16, s16);
extern void *data_021554e8;
void func_020b913c(void *arg0) {
    s32 temp_r0;

    temp_r0 = (*(s32 *) ((s8 *) (data_021554e8) + (0xBC)));
    switch (temp_r0) {
        case 23:
            func_02003d50(0xA);
            func_020f258c(0x14, (*(s16 *) ((s8 *) (arg0) + (0x888))), (*(s16 *) ((s8 *) (arg0) + (0x88A))));
            return;
        case 25:
            func_020f253c(0x14, (*(s16 *) ((s8 *) (arg0) + (0x888))), (*(s16 *) ((s8 *) (arg0) + (0x88A))));
            return;
    }
}
