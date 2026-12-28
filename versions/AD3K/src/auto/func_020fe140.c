/* compiler: 1.2/base */
/* func_020ec474 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x6c];
    s16 unk_6c;
    u8 unk_6e[0x6];
    s16 unk_74;
} Unk2;

typedef struct {
    u8 unk_00[0xb8];
    s32 unk_b8;
} Unk1;

typedef struct {
    u8 unk_00[0x26];
    s16 unk_26;
    u8 unk_28[0x6];
    s16 unk_2e;
} Obj;

extern int *data_0215ec98;
extern int data_0215ca34;
extern int *data_0215ca54;
extern int data_02151e84;
extern int *data_0215c66c;
extern s32 func_02086b44(void);
extern s32 func_0201f210(void);
extern s32 func_0203fc88(void);
extern s32 func_0203da08(void);

void func_020fe140(void) {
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

    if (*(s32 *) ((u8 *) ((u8 *) data_0215ec98 + 0x4000) + 0x85c) != 0) {
        *(s32 *) ((u8 *) ((u8 *) (int) data_0215ec98 + 0x4000) + 0x864) = 0;
        *(s32 *) ((u8 *) ((u8 *) data_0215ec98 + 0x4000) + 0x860)       = 0;
        return;
    }
    r7     = ((*(vu16 *) 0x04000304 & 0x8000) >> 15) == 1;
    r8     = ((*(vu16 *) 0x04000304 & 0x8000) >> 15) == 0;
    iVar6  = func_02086b44();
    bVar10 = 1;
    bVar9  = 0;
    bVar4  = 0;
    iVar7  = 0;
    bVar3  = 1;
    if (0 != data_0215ca34) {
        if (((Obj *) data_0215ca54)->unk_2e != 1) {
            if (((Obj *) data_0215ca54)->unk_26 != 0x2d) {
                bVar3 = 0;
            }
        }
    }
    if (0 != data_02151e84) {
        bVar4 = 0;
        iVar7 = ((Unk1 *) data_0215ec98)->unk_b8;
        if (3 == iVar7 || 4 == iVar7 || 10 == iVar7) {
            bVar4 = func_0201f210() != 0;
        }
        bVar9 = func_0203fc88() >= 0;
        iVar7 = func_0203da08();
    }
    if (0 == r7) {
        goto L14c;
    }
    r3 = 0;
    if (((Unk2 *) data_0215c66c)->unk_6c != 0 && ((Unk2 *) data_0215c66c)->unk_74 == 0) {
        r3 = 1;
    }
    if (r3 != 0) {
        bVar10 = 0;
    }
    goto L178;
L14c:
    bVar2 = (((Unk2 *) data_0215c66c)->unk_6c != 0 && ((Unk2 *) data_0215c66c)->unk_74 != 0);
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
    *(s32 *) ((u8 *) ((u8 *) data_0215ec98 + 0x4000) + 0x864) = r2;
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
    *(s32 *) ((u8 *) ((u8 *) data_0215ec98 + 0x4000) + 0x860) = r1;
}
