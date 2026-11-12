/* compiler: 1.2/sp2p3 */
/* func_020a1ba8 from projets/nintendogs-dachshund/src/auto/func_020a1ba8.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_020445fc(M2C_UNK, M2C_UNK);
extern M2C_UNK func_02044898(M2C_UNK);
extern void func_0206c230(M2C_UNK, M2C_UNK, M2C_UNK);
extern M2C_UNK func_0208a308(M2C_UNK, M2C_UNK, M2C_UNK);
extern M2C_UNK func_020906f4(M2C_UNK);
extern void *data_021538b8;
void func_020a1ba8(s32 arg0) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r5 = (*(s32 *) ((s8 *) (data_021538b8) + (0x24)));
    temp_r4 = func_02044898(0);
    func_0206c230(func_020906f4(arg0), temp_r5, 0x85C);
    func_020445fc(0, temp_r5);
    if (temp_r4 == 0) {
        return;
    }
    func_0208a308(temp_r4, (s32) (*(u16 *) ((s8 *) (temp_r5) + (0))), (s32) (*(u8 *) ((s8 *) (temp_r5) + (2))));
}
