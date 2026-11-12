/* compiler: 1.2/sp2p3 */
/* func_020c8ff8 from projets/nintendogs-dachshund/src/auto/func_020c8ff8.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_020038a8(M2C_UNK, M2C_UNK);
extern M2C_UNK func_02104f8c(void *, M2C_UNK);
extern M2C_UNK func_020c8a6c;
extern M2C_UNK func_020c8e0c;
extern M2C_UNK func_020c8f4c;
void func_020c8ff8(void *arg0, M2C_UNK arg1) {
    func_02104f8c(arg0, 0);
    (*(M2C_UNK **) ((s8 *) (arg0) + (0x1F4))) = &func_020c8e0c;
    (*(M2C_UNK **) ((s8 *) (arg0) + (0x1F8))) = &func_020c8a6c;
    (*(M2C_UNK **) ((s8 *) (arg0) + (0x1F0))) = &func_020c8f4c;
    (*(s32 *) ((s8 *) (arg0) + (0x214)))      = func_020038a8(arg1, 2);
    (*(s32 *) ((s8 *) (arg0) + (0xAC)))       = 0x2BC;
    (*(s32 *) ((s8 *) (arg0) + (0xF8)))       = 0x666;
    (*(s32 *) ((s8 *) (arg0) + (0x128)))      = 0x666;
    (*(s32 *) ((s8 *) (arg0) + (0x120)))      = 0x666;
    (*(s32 *) ((s8 *) (arg0) + (0x124)))      = 0x333;
    (*(s32 *) ((s8 *) (arg0) + (0x12C)))      = 1;
    (*(u16 *) ((s8 *) (arg0) + (0x20)))       = (u16) ((*(u16 *) ((s8 *) (arg0) + (0x20))) | 8);
    (*(s16 *) ((s8 *) (arg0) + (0x84)))       = 0;
    (*(s16 *) ((s8 *) (arg0) + (0x86)))       = 0;
}
