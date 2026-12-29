/* compiler: 1.2/sp2p3 */
/* compiler: 1.2/sp2p3  */
/* func_020e0c54 from projets/nintendogs-miniature-dachshund-friends/src/auto/func_020e0c54.c (same code in another game of
 * this workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020e0e1c();
extern s32 func_020f8128(s32);
extern void *data_021554e8;
void func_020e0c54(s32 arg0) {
    func_020e0e1c();
    if (func_020f8128(arg0 + 4) != 0) {
        (*(s32 *) ((s8 *) (data_021554e8) + (0x950)))  = 3;
        (*(s32 *) ((s8 *) (data_021554e8) + (0x352c))) = 3;
    }
    if (func_020f8128(arg0 + 0x40) != 0) {
        (*(s32 *) ((s8 *) (data_021554e8) + (0x950)))  = 4;
        (*(s32 *) ((s8 *) (data_021554e8) + (0x352c))) = 4;
    }
    if (func_020f8128(arg0 + 0x7C) != 0) {
        (*(s32 *) ((s8 *) (data_021554e8) + (0x950)))  = 5;
        (*(s32 *) ((s8 *) (data_021554e8) + (0x352c))) = 5;
    }
    if (func_020f8128(arg0 + 0xB8) != 0) {
        (*(s32 *) ((s8 *) (data_021554e8) + (0x950)))  = 1;
        (*(s32 *) ((s8 *) (data_021554e8) + (0x352c))) = 1;
    }
    if (func_020f8128(arg0 + 0xF4) == 0) {
        return;
    }
    (*(s32 *) ((s8 *) (data_021554e8) + (0x950)))  = 2;
    (*(s32 *) ((s8 *) (data_021554e8) + (0x352c))) = 2;
}
