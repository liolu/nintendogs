/* compiler: 1.2/sp2p3 */
/* compiler: 1.2/sp2p3  */
/* func_020f6f14 from projets/nintendogs-miniature-dachshund-friends/src/auto/func_020f6f14.c (same code in another game of
 * this workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
extern s32 func_020f8128(s32);
extern void *data_021554e8;
void func_020f6f14(s32 arg0) {
    if (func_020f8128(arg0 + 0x18) != 0) {
        (*(s32 *) ((s8 *) (data_021554e8) + (0x9ec))) = 3;
    }
    if (func_020f8128(arg0 + 0x54) != 0) {
        (*(s32 *) ((s8 *) (data_021554e8) + (0x9ec))) = 2;
    }
    if (func_020f8128(arg0 + 0x90) != 0) {
        (*(s32 *) ((s8 *) (data_021554e8) + (0x9ec))) = 1;
    }
    func_020f8128(arg0 + 0xCC);
    func_020f8128(arg0 + 0x108);
    func_020f8128(arg0 + 0x144);
    if (func_020f8128(arg0 + 0x180) != 0) {
        (*(s32 *) ((s8 *) (data_021554e8) + (0x9ec))) = 4;
    }
    if (func_020f8128(arg0 + 0x1BC) != 0) {
        (*(s32 *) ((s8 *) (data_021554e8) + (0x9ec))) = 5;
    }
    if (func_020f8128(arg0 + 0x1F8) != 0) {
        (*(s32 *) ((s8 *) (data_021554e8) + (0x9ec))) = 6;
    }
}
