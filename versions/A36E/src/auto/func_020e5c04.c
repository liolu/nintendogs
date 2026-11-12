/* compiler: 1.2/sp2p3 */
/* func_020e5c04 from projets/nintendogs-shiba-friends/src/auto/func_020e5c04.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_020e0308(M2C_UNK);
extern void func_020e064c(void);
extern void func_020eee24(M2C_UNK, M2C_UNK, M2C_UNK);
extern void *data_02154940;
void func_020e5c04(void) {
    s32 temp_r0;

    func_020e0308((s32) (data_02154940 + 0x3E4C));
    temp_r0 = (*(s32 *) ((s8 *) (data_02154940) + (0xA8)));
    if (temp_r0 == 9) {
        return;
    }
    if (temp_r0 == 0xA) {
        return;
    }
    if (data_02154940 == ((void *) 0)) {
        return;
    }
    func_020e064c();
    func_020eee24(3, 0, 0);
}
