/* compiler: 1.2/sp2p3 */
/* func_020b8594 from projets/nintendogs-dachshund/src/auto/func_020b8594.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_0209fb4c(M2C_UNK);
extern void func_020a1b40(M2C_UNK);
extern void func_021082d4(void);
extern M2C_UNK func_020ad7f8(M2C_UNK);
extern void func_020ad864(s32, s32);
extern s32 func_020ad8e4(s32);
extern void func_020ad930(M2C_UNK, M2C_UNK);
extern void func_020ada58(M2C_UNK);
extern u16 data_0214eefc;
extern void *data_0215bca8;
extern void *data_021592a8;
void func_020b8594(s32 arg0) {
    s16 temp_r0;
    s16 temp_r2;
    s16 temp_r2_2;
    s32 var_r1;
    s32 var_r2;

    temp_r2 = (*(s16 *) ((s8 *) (arg0) + (0x2E)));
    var_r1  = 0;
    switch (temp_r2) {
        case 0:
            func_020ad8e4(arg0);
            (*(s16 *) ((s8 *) (arg0) + (0x30))) = 0;
            return;
        case 1:
            temp_r2_2 = (*(s16 *) ((s8 *) (arg0) + (0x30)));
            if ((s32) temp_r2_2 < 0xBB8) {
                (*(s16 *) ((s8 *) (arg0) + (0x30))) = (s16) (temp_r2_2 + 1);
            }
            temp_r0 = (*(s16 *) ((s8 *) (arg0) + (0x30)));
            if ((s32) temp_r0 >= 0x78) {
                if ((*(u16 *) ((s8 *) (data_021592a8) + (0x84))) & 2) {
                    var_r1 = 1;
                } else if ((u16) (data_0214eefc & 0xC0B) != 0) {
                    var_r1 = 1;
                }
            }
            if ((s32) temp_r0 >= 0xBB8) {
                var_r1 = 1;
            }
            if (var_r1 == 0) {
                return;
            }
            func_020ad930(arg0, 2);
            func_020ad864(arg0, 0);
            (*(s16 *) ((s8 *) (arg0) + (0x30))) = 0;
            func_0209fb4c(0x78);
            func_020a1b40(0x40);
            func_021082d4();
            return;
        case 4:
            if (func_020ad7f8(arg0) == 0) {
                return;
            }
            var_r2 = 0;
            if ((*(s32 *) ((s8 *) (data_0215bca8) + (0xB8))) == 3) {
                var_r2 = (*(s32 *) ((s8 *) (data_0215bca8) + (0x3C4)));
            }
            if (var_r2 == 0) {
                return;
            }
            func_020ada58(arg0);
            return;
    }
}
