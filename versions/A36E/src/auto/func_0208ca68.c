/* func_0208ca68 from projets/nintendogs-dachshund/src/auto/func_0208ca68.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_0200657c(M2C_UNK);
extern M2C_UNK data_0213d49c;
void func_0208ca68(s32 arg0) {
    (*(M2C_UNK **) ((s8 *) (arg0) + (0))) = &data_0213d49c;
    (*(s16 *) ((s8 *) (arg0) + (4)))      = 0;
    (*(s16 *) ((s8 *) (arg0) + (6)))      = 0;
    (*(s32 *) ((s8 *) (arg0) + (8)))      = 0;
    (*(s32 *) ((s8 *) (arg0) + (0xC)))    = 0;
    func_0200657c(arg0 + 0x10);
}
