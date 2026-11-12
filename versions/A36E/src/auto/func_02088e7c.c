/* compiler: 1.2/sp2p3 */
/* func_02088e7c from projets/nintendogs-dachshund/src/auto/func_02088e7c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020bb720(M2C_UNK);
extern void func_020bb9ac(void);
extern M2C_UNK func_020bd2b0(void);
extern M2C_UNK func_020bfca0(void);
extern u16 data_0214b47c;
extern M2C_UNK data_0214b4a4;
extern void *data_02152164;
void func_02088e7c(void) {
    s16 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r4;
    s32 var_r5;

    temp_r4 = func_020bfca0();
    temp_r0 = (*(s16 *) ((s8 *) (data_02152164) + (0xA)));
    if ((s32) temp_r0 > 0) {
        (*(s16 *) ((s8 *) (data_02152164) + (0xA))) = (s16) (temp_r0 - 1);
    }
    if ((u16) (data_0214b47c & 0xC0F) != 0) {
        (*(s16 *) ((s8 *) (data_02152164) + (0xA))) = 0xA;
    } else if ((*(u16 *) ((s8 *) (&data_0214b4a4) + (2))) & 2) {
        (*(s16 *) ((s8 *) (data_02152164) + (0xA))) = 0xA;
    }
    if (data_02152164 != ((void *) 0)) {
        (*(s32 *) ((s8 *) (data_02152164) + (0))) = -1;
        (*(s16 *) ((s8 *) (data_02152164) + (8))) = -1;
    }
    func_020bb9ac();
    var_r5 = 0;
loop_9:
    temp_r0_2 = func_020bb720(var_r5);
    if (temp_r0_2 >= 0) {
        (*(s32 *) ((s8 *) (data_02152164) + (0))) = temp_r0_2;
        (*(s16 *) ((s8 *) (data_02152164) + (8))) = (s16) var_r5;
    } else {
        var_r5 = (s32) (s16) (var_r5 + 1);
        if (var_r5 < 3) {
            goto loop_9;
        }
    }
    (*(s32 *) ((s8 *) (data_02152164) + (0x10))) = 0;
    if (((s32) (*(s32 *) ((s8 *) (data_02152164) + (0))) < 0) && (temp_r4 != 0)) {
        (*(s32 *) ((s8 *) (data_02152164) + (0x10))) = 1;
    }
    (*(s32 *) ((s8 *) (data_02152164) + (0xC))) = func_020bd2b0();
    temp_r0_3                                   = (*(s32 *) ((s8 *) (data_02152164) + (0)));
    if (temp_r0_3 != -1) {
        (*(s32 *) ((s8 *) (data_02152164) + (4))) = temp_r0_3;
    }
}
