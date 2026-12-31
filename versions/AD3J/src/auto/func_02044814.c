/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02044d74 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u8 data_02137730[];
extern u8 data_02132e48[];
extern s8 data_02133330[];
extern u8 data_02132e4a[];
extern u32 data_02135f98[];

typedef struct {
    u8 pad_0[0x148];
    s16 unk_148;
    u8 pad_14a[0x2];
    s16 unk_14c;
} Unk3;

typedef struct {
    u8 pad_0[0x14c];
    s16 unk_14c;
} Unk2;

typedef struct {
    u8 pad_0[0x18];
    s16 unk_18;
    u8 pad_1a[0x4];
    s16 unk_1e;
    s16 unk_20;
    u8 pad_22[0x4];
    s16 unk_26;
} Unk1;

typedef struct {
    u8 pad_0[0x88];
    s8 unk_88;
    u8 pad_89[0x2];
    u8 unk_8b;
    u8 pad_8c[0x1a];
    s8 unk_a6;
    u8 pad_a7[0x41];
    s16 unk_e8;
    u8 pad_ea[0x2e];
    u16 unk_118;
    u8 pad_11a[0x6];
    u16 unk_120;
    u8 pad_122[0x8c2];
    u8 *unk_9e4;
    u8 pad_9e8[0x4];
} Obj;

extern s32 *data_02156a44;
typedef struct {
    u16 h[9];
} H9;
extern void func_0204b070(u8 *p);
extern void func_020bf9a4(s32 a, s32 b, void *c);

void func_02044814(u8 *param_1) {
    s16 asStack_20[10];
    u8 *obj;
    s32 sVar1;
    s32 iVar6;
    s32 bVar;
    s32 i;
    s32 sVar4;
    u32 uVar10;
    s32 iVar3;

    obj                = ((Obj *) param_1)->unk_9e4;
    sVar1              = ((Unk1 *) obj)->unk_26 >> 9;
    *(H9 *) asStack_20 = *(H9 *) data_02137730;

    iVar6 = *(s16 *) (data_02132e48 + data_02133330[((Obj *) param_1)->unk_e8] * 8);
    if (iVar6 < 0) {
        goto L_90;
    }
    if (((Unk1 *) obj)->unk_1e >= 10000) {
        bVar = 1;
        goto L_88;
    }
    bVar = (((Unk1 *) obj)->unk_20 >= 10000);
L_88:
    if (bVar) {
        goto L_c4;
    }
L_90:
    iVar6                     = (s16) (iVar6 + ((Unk1 *) obj)->unk_18);
    ((Obj *) param_1)->unk_8b = 1;
    if (iVar6 < 0) {
        iVar6 = 0;
    }
    if (iVar6 > 10000) {
        iVar6 = 10000;
    }
    *(s16 *) (((Obj *) param_1)->unk_9e4 + 0x18) = (s16) iVar6;
L_c4:
    iVar6                     = *(s16 *) (data_02132e4a + data_02133330[((Obj *) param_1)->unk_e8] * 8);
    iVar6                     = (s16) (iVar6 + *(s16 *) (((Obj *) param_1)->unk_9e4 + 0x1a));
    ((Obj *) param_1)->unk_8b = 1;
    if (iVar6 < 0) {
        iVar6 = 0;
    }
    if (iVar6 > 10000) {
        iVar6 = 10000;
    }
    *(s16 *) (((Obj *) param_1)->unk_9e4 + 0x1a) = (s16) iVar6;
    iVar6                                        = asStack_20[((Obj *) param_1)->unk_a6];
    iVar6                                        = (s16) (iVar6 + *(s16 *) (((Obj *) param_1)->unk_9e4 + 0x22));
    ((Obj *) param_1)->unk_8b                    = 1;
    if (iVar6 < 0) {
        iVar6 = 0;
    }
    if (iVar6 > 10000) {
        iVar6 = 10000;
    }
    *(s16 *) (((Obj *) param_1)->unk_9e4 + 0x22) = (s16) iVar6;
    func_0204b070(param_1);
    if (((Obj *) param_1)->unk_120 != 0) {
        ((Obj *) param_1)->unk_120 = ((Obj *) param_1)->unk_120 - 1;
    }
    i = 0;
    do {
        u8 *q1 = param_1 + i * 2;
        sVar4  = ((Unk2 *) q1)->unk_14c;
        if (sVar4 > 0) {
            ((Unk2 *) q1)->unk_14c = sVar4 - 1;
        }
        {
            u8 *q2 = (u8 *) ((u32) param_1 + (u32) i * 2);
            if (((Unk3 *) q2)->unk_14c == 0) {
                ((Unk3 *) q2)->unk_148 = -1;
            }
        }
        i = (s16) (i + 1);
    } while (i < 2);
    if (sVar1 >= 5) {
        return;
    }
    if (((Obj *) param_1)->unk_118 == 0) {
        goto L_230;
    }
    ((Obj *) param_1)->unk_118 = ((Obj *) param_1)->unk_118 - 1;
    if (((Obj *) param_1)->unk_118 != 0) {
        return;
    }
    {
        s32 *pv = data_02156a44;
        iVar3   = pv != 0 ? *pv : 0;
    }
    func_020bf9a4(iVar3, 0x33, (void *) data_02135f98[((Obj *) param_1)->unk_88]);
    return;
L_230:
    uVar10                     = *data_0214a674 * 0x10dcd + 1;
    *data_0214a674             = uVar10;
    ((Obj *) param_1)->unk_118 = (u16) ((sVar1 + 1) * 40 + (u16) ((((u16) uVar10) * 13u) >> 16));
}
