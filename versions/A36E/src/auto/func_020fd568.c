/* compiler: 1.2/sp2p3 */
/* func_020fd568 from projets/nintendogs-dachshund/src/auto/func_020fd568.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern void func_0209edb4(M2C_UNK);
extern void func_020fda38(M2C_UNK);
extern void func_020fdc88(M2C_UNK);
extern void func_020fe2b0(M2C_UNK);
extern void func_020fe4cc(M2C_UNK);
void func_020fd568(s32 arg0) {
    s32 temp_r4;
    u32 temp_r1;

    temp_r1 = (*(u32 *) ((s8 *) (arg0) + (0x38)));
    temp_r4 = (*(s32 *) ((s8 *) (arg0) + (0x48)));
    switch (temp_r1) {
        default:
            break;
        case 0:
            func_020fe4cc(arg0);
            break;
        case 1:
            func_020fe2b0(arg0);
            break;
        case 2:
            func_020fdc88(arg0);
            break;
        case 3:
            func_020fda38(arg0);
            break;
    }
    if (temp_r4 == (*(s32 *) ((s8 *) (arg0) + (0x48)))) {
        return;
    }
    func_0209edb4(0xF);
}
