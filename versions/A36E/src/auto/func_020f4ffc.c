/* compiler: 1.2/sp2p3 */
/* func_020f4ffc from projets/nintendogs-dachshund/src/auto/func_020f4ffc.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020eedd0(M2C_UNK, M2C_UNK *, M2C_UNK);
extern M2C_UNK func_020eee24(M2C_UNK, M2C_UNK, M2C_UNK);
extern M2C_UNK func_020f43a4(void *);
extern M2C_UNK data_02144c08;
extern M2C_UNK data_02144c18;
extern void *data_02154940;
void func_020f4ffc(void *arg0) {
    (*(s32 *) ((s8 *) (arg0) + (0))) = 0;
    if ((*(s32 *) ((s8 *) (data_02154940) + (0xA8))) == 7) {
        func_020f43a4(arg0 + 0xC4);
        func_020f43a4(arg0 + 0xE4);
        func_020f43a4(arg0 + 0x104);
    }
    (*(s32 *) ((s8 *) (arg0) + (4))) = 0x3C;
    if ((*(s32 *) ((s8 *) (data_02154940) + (0xA8))) == 7) {
        func_020eee24(0, 0, 1);
    }
    (*(s32 *) ((s8 *) (arg0) + (8))) = 0x4C;
    if ((*(s32 *) ((s8 *) (data_02154940) + (0xA8))) != 7) {
        return;
    }
    func_020eedd0(0, &data_02144c18, 1);
    func_020eedd0(0, &data_02144c08, 0);
}
