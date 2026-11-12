/* compiler: 1.2/sp2p3 */
/* func_020b561c from projets/nintendogs-dachshund/src/auto/func_020b561c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_0209cddc(M2C_UNK);
extern void func_0209edb4(M2C_UNK);
extern void func_020e4c7c(void);
extern M2C_UNK func_020aa908(M2C_UNK);
extern void func_020aa974(s32, s32);
extern s32 func_020aa9f4(s32);
extern void func_020aaa40(M2C_UNK, M2C_UNK);
extern void func_020aab68(M2C_UNK);
extern u16 data_0214b47c;
extern void *data_02154940;
extern void *data_021538d8;
void func_020b561c(s32 arg0) {
    s16 temp_r0;
    s16 temp_r2;
    s16 temp_r2_2;
    s32 var_r1;
    s32 var_r2;

    temp_r2 = (*(s16 *) ((s8 *) (arg0) + (0x2E)));
    var_r1  = 0;
    switch (temp_r2) {
        case 0:
            func_020aa9f4(arg0);
            (*(s16 *) ((s8 *) (arg0) + (0x30))) = 0;
            return;
        case 1:
            temp_r2_2 = (*(s16 *) ((s8 *) (arg0) + (0x30)));
            if ((s32) temp_r2_2 < 0xBB8) {
                (*(s16 *) ((s8 *) (arg0) + (0x30))) = (s16) (temp_r2_2 + 1);
            }
            temp_r0 = (*(s16 *) ((s8 *) (arg0) + (0x30)));
            if ((s32) temp_r0 >= 0x78) {
                if ((*(u16 *) ((s8 *) (data_021538d8) + (0x84))) & 2) {
                    var_r1 = 1;
                } else if ((u16) (data_0214b47c & 0xC0B) != 0) {
                    var_r1 = 1;
                }
            }
            if ((s32) temp_r0 >= 0xBB8) {
                var_r1 = 1;
            }
            if (var_r1 == 0) {
                return;
            }
            func_020aaa40(arg0, 2);
            func_020aa974(arg0, 0);
            (*(s16 *) ((s8 *) (arg0) + (0x30))) = 0;
            func_0209cddc(0x78);
            func_0209edb4(0x40);
            func_020e4c7c();
            return;
        case 4:
            if (func_020aa908(arg0) == 0) {
                return;
            }
            var_r2 = 0;
            if ((*(s32 *) ((s8 *) (data_02154940) + (0xB8))) == 3) {
                var_r2 = (*(s32 *) ((s8 *) (data_02154940) + (0x3C4)));
            }
            if (var_r2 == 0) {
                return;
            }
            func_020aab68(arg0);
            return;
    }
}
