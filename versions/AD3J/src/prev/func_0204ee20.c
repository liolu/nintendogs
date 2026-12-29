/* compiler: 1.2/sp2p3  */
/* func_020458ac from projets/nintendogs-dachshund/src/auto/func_020458ac.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern void func_020392d8(M2C_UNK);
extern s32 func_0203ec0c(void *, s32);
extern s32 func_0203fa18(s32);
extern void func_02047c30(s32, s32);
extern s32 func_0204dcd0(void);
extern s32 *data_0214a674;
void func_0204ee20(s32 arg0) {
    s32 temp_r1;
    s32 temp_r5;
    u16 temp_r0;

    if (func_0203ec0c((void *) arg0, 0x32) == 0) {
        return;
    }
    temp_r5 = func_0203fa18(arg0);
    if (!(func_0204dcd0() & 0x20)) {
        func_020392d8(arg0);
        return;
    }
    if (temp_r5 == 0) {
        return;
    }
    temp_r1        = (*data_0214a674 * 0x10DCD) + 1;
    *data_0214a674 = temp_r1;
    temp_r0        = (u16) ((u32) (temp_r1 << 0x10) >> 0x1F);
    switch (temp_r0) {
        case 0:
            func_02047c30(arg0, 0x2CD);
            return;
        case 1:
            func_02047c30(arg0, 0x2CE);
            return;
    }
}
