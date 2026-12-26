/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020f405c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x20];
    s32 unk_20;
    u8 unk_24[0x4];
    s16 unk_28;
    u8 unk_2a[0x2];
    u8 *unk_2c;
    u8 *unk_30;
    u8 *unk_34;
    u8 *unk_38;
    u8 *unk_3c;
    u8 unk_40[0x2];
    u8 unk_42;
    u8 unk_43;
    s32 unk_44;
} Unk2;

typedef struct {
    u8 unk_00[0x18];
    s32 unk_18;
    u8 unk_1c[0x4];
    s32 unk_20;
} Unk1;

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
    u8 unk_10[0xc];
    s32 unk_1c;
    u8 unk_20[0xc];
    s32 unk_2c;
    u8 unk_30[0xc];
    s32 unk_3c;
    s16 unk_40;
    u8 unk_42;
    u8 unk_43;
    s32 unk_44;
} Obj;

extern u8 *data_0215a02c;
extern u8 *data_0215a03c;
extern s32 func_02044980(s32 v);
extern s32 func_021144f0(s32 a, void *b, int c);
extern void func_02081174(s32 a, void *b);
extern u8 *func_0208129c(s32 a, int b, void *c);
extern void func_ov000_0215a29c(void);
extern void func_0208f350(int v);

void func_02105d2c(void) {
    s32 *piVar2;
    Obj *iVar3;
    Unk1 *iVar5;
    s32 v;
    s32 k;
    u8 *q;
    s32 x;
    s32 one;
    s32 unaff_r4;

    piVar2 = (s32 *) data_0215a02c;
    if (piVar2 != 0) {
        unaff_r4 = *piVar2;
    } else {
        unaff_r4 = 0;
    }
    iVar3 = (Obj *) ((s32) data_0215a03c);
    if (iVar3->unk_2c == 0) {
        return;
    }
    x                       = iVar3->unk_0c;
    iVar3->unk_1c = iVar3->unk_1c - (s32) (((s64) x * 0x19a + 0x800) >> 12);
    iVar3                   = (Obj *) ((s32) data_0215a03c);
    iVar5                   = (Unk1 *) (iVar3->unk_2c);
    iVar5->unk_20 = iVar3->unk_1c + *(s32 *) (*(s32 *) (iVar5->unk_18) + 4);
    iVar3                   = (Obj *) ((s32) data_0215a03c);
    iVar5                   = (Unk1 *) (iVar3->unk_3c);
    if ((s32) iVar5 != 0) {
        iVar5->unk_20 = iVar3->unk_1c + *(s32 *) (*(s32 *) (iVar5->unk_18) + 4);
    }
    iVar3 = (Obj *) ((s32) data_0215a03c);
    if (iVar3->unk_1c < -0x1e000 && iVar3->unk_42 == 0) {
        func_02081174(unaff_r4, (void *) iVar3->unk_2c);
        ((Unk2 *) data_0215a03c)->unk_2c = 0;
        q                               = ((Unk2 *) data_0215a03c)->unk_30;
        if (q != 0) {
            func_02081174(unaff_r4, q);
            ((Unk2 *) data_0215a03c)->unk_30 = 0;
        }
        q = ((Unk2 *) data_0215a03c)->unk_34;
        if (q != 0) {
            func_02081174(unaff_r4, q);
            ((Unk2 *) data_0215a03c)->unk_34 = 0;
        }
        q = ((Unk2 *) data_0215a03c)->unk_38;
        if (q != 0) {
            func_02081174(unaff_r4, q);
            ((Unk2 *) data_0215a03c)->unk_38 = 0;
        }
        q = ((Unk2 *) data_0215a03c)->unk_3c;
        if (q != 0) {
            func_02081174(unaff_r4, q);
            ((Unk2 *) data_0215a03c)->unk_3c = 0;
        }
        return;
    }
    if (iVar3->unk_40 == 0 && iVar3->unk_42 == 0) {
        k   = 0;
        one = 1;
        do {
            v = func_02044980(k);
            if (v != 0) {
                k = one;
            }
            k = (s16) (k + 1);
        } while (k < 1);
        iVar3 = (Obj *) (func_021144f0(v, (u8 *) data_0215a03c + 0x1c, 0x1000));
        if ((u32) iVar3 != 0) {
            func_02081174((data_0215a02c != 0) ? *(s32 *) data_0215a02c : 0, (void *) ((Unk2 *) data_0215a03c)->unk_2c);
            ((Unk2 *) data_0215a03c)->unk_20 = 0;
            ((Unk2 *) data_0215a03c)->unk_2c = func_0208129c(unaff_r4, 48, data_0215a03c + 0x1c);
            if (((Unk2 *) data_0215a03c)->unk_2c != 0) {
                *(s32 *) (((Unk2 *) data_0215a03c)->unk_2c + 0x54) = ((Unk2 *) data_0215a03c)->unk_28;
            }
            ((Unk2 *) data_0215a03c)->unk_30 = func_0208129c(unaff_r4, 49, data_0215a03c + 0x1c);
            ((Unk2 *) data_0215a03c)->unk_34 = func_0208129c(unaff_r4, 53, data_0215a03c + 0x1c);
            ((Unk2 *) data_0215a03c)->unk_38 = func_0208129c(unaff_r4, 54, data_0215a03c + 0x1c);
            q                               = ((Unk2 *) data_0215a03c)->unk_3c;
            if (q != 0) {
                func_02081174(unaff_r4, q);
                ((Unk2 *) data_0215a03c)->unk_3c = 0;
            }
            func_ov000_0215a29c();
            func_0208f350(4);
            ((Unk2 *) data_0215a03c)->unk_42 = 1;
        }
    } else {
        iVar3->unk_40 = *(s16 *) ((u32) iVar3 + 0x40) - 1;
    }
    iVar3 = (Obj *) ((s32) data_0215a03c);
    if (iVar3->unk_44 > 0) {
        iVar3->unk_44 = iVar3->unk_44 - 1;
        if (((Unk2 *) data_0215a03c)->unk_44 == 0) {
            ((Unk2 *) data_0215a03c)->unk_3c = func_0208129c(unaff_r4, 0x71, (u8 *) data_0215a03c + 0x1c);
        }
    }
}
