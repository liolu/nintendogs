/* compiler: 1.2/base */
/* func_020fd0d0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern int *data_021554e8;
extern int data_021554a8;
extern int *data_021554c8;
extern int data_0214a674;
extern int *data_02156a18;
extern s32 func_0200399c(void);
extern s32 func_0202da74(void);
extern s32 func_0204ded4(void);
extern s32 func_0204bc48(void);

void func_020def54(void) {
    s32 iVar6;
    s16 r2;
    int r8;
    int r7;
    u32 iVar7;
    s8 r1;
    s32 bVar2;
    s32 bVar9;
    s8 bVar10;
    u32 bVar3;
    u8 r3;
    s32 bVar4;

    if (*(s32 *) ((u8 *) ((u8 *) data_021554e8 + 0x3000) + 0x4c4) != 0) {
        *(s32 *) ((u8 *) ((u8 *) (int) data_021554e8 + 0x3000) + 0x4cc) = 0;
        *(s32 *) ((u8 *) ((u8 *) data_021554e8 + 0x3000) + 0x4c8)       = 0;
        return;
    }
    r7     = ((*(vu16 *) 0x04000304 & 0x8000) >> 15) == 1;
    r8     = ((*(vu16 *) 0x04000304 & 0x8000) >> 15) == 0;
    iVar6  = func_0200399c();
    bVar10 = 1;
    bVar9  = 0;
    bVar4  = 0;
    iVar7  = 0;
    bVar3  = 1;
    if (0 != data_021554a8) {
        if (*(s16 *) ((u8 *) data_021554c8 + 0x2e) != 1) {
            if (*(s16 *) ((u8 *) data_021554c8 + 0x26) != 0x2d) {
                bVar3 = 0;
            }
        }
    }
    if (0 != data_0214a674) {
        bVar4 = 0;
        iVar7 = *(s32 *) ((u8 *) data_021554e8 + 0xb8);
        if (3 == iVar7 || 4 == iVar7 || 10 == iVar7) {
            bVar4 = func_0202da74() != 0;
        }
        bVar9 = func_0204ded4() >= 0;
        iVar7 = func_0204bc48();
    }
    if (0 == r7) {
        goto L14c;
    }
    r3 = 0;
    if (*(s16 *) ((u8 *) data_02156a18 + 0x6c) != 0 && *(s16 *) ((u8 *) data_02156a18 + 0x74) == 0) {
        r3 = 1;
    }
    if (r3 != 0) {
        bVar10 = 0;
    }
    goto L178;
L14c:
    bVar2 = (*(s16 *) ((u8 *) data_02156a18 + 0x6c) != 0 && *(s16 *) ((u8 *) data_02156a18 + 0x74) != 0);
    if (bVar2) {
        bVar10 = 0;
    }
L178:
    if (0 == bVar3) {
        goto LZ;
    }
    if (iVar6 == 0) {
        goto LZ;
    }
    if (bVar10 == 0) {
        goto LZ;
    }
    if (bVar4 != 0) {
        goto LZ;
    }
    if (iVar7 == 0) {
        r1 = 1;
        goto LJ;
    }
LZ:
    r1 = 0;
LJ:
    if (r1 == 0) {
        goto L1bc;
    }
    if (0 != r7) {
        r2 = 1;
        goto LST;
    }
L1bc:
    r2 = 0;
LST:
    *(s32 *) ((u8 *) ((u8 *) data_021554e8 + 0x3000) + 0x4cc) = r2;
    if (0 == r1) {
        goto LE;
    }
    if (r8 == 0) {
        goto LE;
    }
    if (0 == bVar9) {
        r1 = 1;
        goto LS;
    }
LE:
    r1 = 0;
LS:
    *(s32 *) ((u8 *) ((u8 *) data_021554e8 + 0x3000) + 0x4c8) = r1;
}
