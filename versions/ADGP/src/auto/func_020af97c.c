/* compiler: 1.2/sp2p3 */
/* func_020af97c from projets/nintendogs-dachshund/src/auto/func_020af97c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_02107fd4(M2C_UNK);
extern M2C_UNK func_020ad7f8(M2C_UNK);
extern M2C_UNK func_020ad8e4(M2C_UNK);
extern void func_020ada58(M2C_UNK);
extern void *data_021592cc;
extern void *data_021592a8;
void func_020af97c(s32 arg0) {
    s16 temp_r0;
    s16 temp_r1;
    s16 temp_r2;
    s32 var_r0;
    void *var_r1;

    temp_r1 = (*(s16 *) ((s8 *) (arg0) + (0x2E)));
    switch (temp_r1) {
        case 0:
            func_020ad8e4(arg0);
            return;
        case 1:
            temp_r2 = (*(s16 *) ((s8 *) (data_021592a8) + (0x7A)));
            if (((s32) temp_r2 < 0) || ((s32) (*(s16 *) ((s8 *) (data_021592cc) + (0x20))) <= (s32) temp_r2)) {
                var_r1 = ((void *) 0);
            } else {
                var_r1 = (*(void **) ((s8 *) ((data_021592cc + (temp_r2 * 4))) + (4)));
            }
            if (var_r1 == ((void *) 0)) {
                return;
            }
            if (((*(s16 *) ((s8 *) (var_r1) + (0x92))) == 3) && ((*(s16 *) ((s8 *) (var_r1) + (0x90))) == 1)) {
                var_r0 = 1;
            } else {
                var_r0 = 0;
            }
            if (var_r0 == 0) {
                return;
            }
            (*(s16 *) ((s8 *) (arg0) + (0x58))) = -2;
            temp_r0                             = (*(s16 *) ((s8 *) (arg0) + (0x5A)));
            if ((s32) temp_r0 < 0x3E8) {
                (*(s16 *) ((s8 *) (arg0) + (0x5A))) = (s16) (temp_r0 + 1);
            }
            (*(s16 *) ((s8 *) (arg0) + (0x5C))) = 0;
            (*(s32 *) ((s8 *) (arg0) + (0x60))) = 0;
            (*(s16 *) ((s8 *) (arg0) + (0x5E))) = 1;
            func_02107fd4(8);
            return;
        case 4:
            if (func_020ad7f8(arg0) == 0) {
                return;
            }
            func_020ada58(arg0);
            return;
    }
}
