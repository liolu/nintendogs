/* compiler: 1.2/sp2p3 */
/* func_02114b28 from projets/nintendogs-dachshund/src/auto/func_02114b28.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020d2c64(M2C_UNK, s32, M2C_UNK, M2C_UNK *, s32);
extern void *data_02159e64;
extern M2C_UNK func_02117b10;
void func_02114b28(void *arg0) {
    s16 temp_r2;

    temp_r2 = (*(s16 *) ((s8 *) (arg0) + (0x120)));
    if ((s32) temp_r2 < 0) {
        return;
    }
    if ((*(s16 *) ((s8 *) (data_02159e64) + (0x6C))) != 0) {
        return;
    }
    if ((s32) temp_r2 > 0) {
        (*(s16 *) ((s8 *) (arg0) + (0x120))) = (s16) (temp_r2 - 1);
    }
    if ((*(s16 *) ((s8 *) (arg0) + (0x120))) != 0) {
        return;
    }
    if (((s32) (*(u16 *) 0x04000304 & 0x8000) >> 0xF) == 1) {
        func_020d2c64(2, 0xC44, 0, &func_02117b10, 0);
    } else {
        func_020d2c64(2, 0xC44, 0, &func_02117b10, 1);
    }
    (*(s16 *) ((s8 *) (arg0) + (0x120))) = 0x708;
}
