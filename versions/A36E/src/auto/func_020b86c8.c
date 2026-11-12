/* compiler: 1.2/sp2p3 */
/* func_020b86c8 from projets/nintendogs-dachshund/src/auto/func_020b86c8.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020aa908(M2C_UNK);
extern M2C_UNK func_020aa9f4(M2C_UNK);
extern void func_020aab68(M2C_UNK);
void func_020b86c8(s32 arg0) {
    s16 temp_r1;

    temp_r1 = (*(s16 *) ((s8 *) (arg0) + (0x2E)));
    switch (temp_r1) {
        case 1:
            return;
        case 0:
            func_020aa9f4(arg0);
            return;
        case 4:
            if (func_020aa908(arg0) == 0) {
                return;
            }
            func_020aab68(arg0);
            return;
    }
}
