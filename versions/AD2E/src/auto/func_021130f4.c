/* compiler: 1.2/sp2p3 */
/* func_021130f4 from projets/nintendogs-dachshund/src/auto/func_021130f4.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_020c8d30();
extern M2C_UNK func_020cec60();
extern M2C_UNK func_020d2c64(M2C_UNK, s32, M2C_UNK, M2C_UNK, s32);
extern void *data_02159e64;
void func_021130f4(void *arg0) {
    s16 temp_r0;

    if ((*(s32 *) ((s8 *) (data_02159e64) + (0xA4))) == 0) {
        return;
    }
    temp_r0 = (*(s16 *) ((s8 *) (data_02159e64) + (0x9A)));
    switch (temp_r0) {
        case 0:
            if (func_020c8d30() != 0) {
                (*(s16 *) ((s8 *) (arg0) + (4))) = 0x10;
                (*(s16 *) ((s8 *) (arg0) + (6))) = 0;
                return;
            }
            (*(s16 *) ((s8 *) (arg0) + (4))) = 0xF;
            (*(s16 *) ((s8 *) (arg0) + (6))) = 0;
            func_020d2c64(1, 0x837, 0, 0, 0);
            return;
        case 1:
            (*(s16 *) ((s8 *) (arg0) + (4))) = 0x11;
            (*(s16 *) ((s8 *) (arg0) + (6))) = 0;
            func_020cec60();
            return;
    }
}
