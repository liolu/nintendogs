/* compiler: 1.2/sp2p3 */
/* func_020ad864 from projets/nintendogs-dachshund/src/auto/func_020ad864.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_02003be4(void);
extern void func_02003c10(M2C_UNK);
extern void func_020a1b40(M2C_UNK);
void func_020ad864(s32 arg0, s32 arg1) {
    (*(s16 *) ((s8 *) (arg0) + (0x2C))) = (s16) arg1;
    if (arg1 & 1) {
        func_02003be4();
        if (((s32) (*(u16 *) 0x04000304 & 0x8000) >> 0xF) == 1) {
            func_020a1b40(0x28);
            return;
        }
        func_020a1b40(0x44);
        return;
    }
    if (!(arg1 & 2)) {
        return;
    }
    func_02003c10(0x14);
}
