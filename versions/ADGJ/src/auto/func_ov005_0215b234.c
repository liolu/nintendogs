/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov005_0215d18c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x94];
    s32 unk_98;
} Unk4;

typedef struct {
    u8 unk_00[0x20];
    u8 *unk_20;
} Unk3;

typedef struct {
    u8 unk_00[0x20];
    s32 unk_20;
    s32 unk_24;
} Unk2;

typedef struct {
    u8 unk_00[0x89];
    s8 unk_89;
} Unk1;

typedef struct {
    u8 unk_00[0x20];
    s32 unk_20;
    s32 unk_24;
    u8 unk_28[0x14];
    s32 unk_3c;
} Obj;

extern u8 *data_0214a66c;
extern u8 *data_0214a674;
extern u8 *data_021554a8;
extern s32 func_02015d64(int a, int b);
extern void func_0206b438(void);
extern void func_0203f798(u8 *p);
extern void func_0203f78c(u8 *p, int v);

s32 func_ov005_0215b234(u8 *param_1, Obj *param_2, s32 param_3, s32 param_4) {
    s32 iVar5;
    s32 raw;
    s32 sVar1;
    s32 iVar9;
    Unk2 *iVar6;
    s32 iVar8;
    s32 cVar2;
    s32 uVar7;
    s32 sv;
    s32 t;

    iVar5 = func_02015d64(9, (s16) param_2->unk_3c);
    raw   = param_2->unk_20;
    iVar9 = (s16) raw;
    if (((Unk1 *) param_1)->unk_89 <= iVar9) {
        goto B4;
    }
    t = param_2->unk_24;
    if (t >= 0) {
        iVar9 = (s16) t;
    }
B4:
    sVar1 = (s16) (raw & 0xffff);
    iVar6 = (Unk2 *) (func_02015d64(9, (s16) param_2->unk_3c));
    iVar8 = -1;
    if ((s32) iVar6 == 0) {
        goto B6;
    }
    iVar8 = (s16) iVar6->unk_20;
    if (((Unk1 *) param_1)->unk_89 <= iVar8) {
        goto B6;
    }
    t = iVar6->unk_24;
    if (t >= 0) {
        iVar8 = (s16) t;
    }
B6:
    if (param_4 != 0) {
        func_0206b438();
    }
    if (param_3 != 0) {
        goto L14c;
    }
    iVar6 = (Unk2 *) 0;
    if (*(s16 *) (((Unk3 *) data_0214a66c)->unk_20 + 0x26) <= 0) {
        goto L10c;
    }
    do {
        *(s32 *) (data_0214a674 + (s32) iVar6 * 4 + 0xa0) = 0;
        iVar6                                             = (Unk2 *) ((s16) ((s32) iVar6 + 1));
    } while ((s32) iVar6 < *(s16 *) (((Unk3 *) data_0214a66c)->unk_20 + 0x26));
L10c:
    ((Unk4 *) data_0214a674)->unk_98 = 0;
    func_0203f798(param_1);
    if (iVar5 != 0) {
        func_0203f78c(param_1, (s16) (param_2->unk_3c + 0x2d));
        func_0203f798(param_1);
    }
L14c:
    if (param_3 == 0) {
        goto ret0;
    }
    if (*(s16 *) data_021554a8 == 0) {
        return 1;
    }
    cVar2 = ((Unk1 *) param_1)->unk_89;
    if (iVar9 == cVar2) {
        sv           = cVar2 + 1;
        param_1[137] = sv;
        return 1;
    }
    if (iVar8 == cVar2) {
        sv           = cVar2 + 1;
        param_1[137] = sv;
        return 2;
    }
    cVar2 = cVar2 - 1;
    if (iVar9 == cVar2) {
        return 3;
    }
    if (sVar1 == cVar2) {
        return 3;
    }
    if (iVar8 == cVar2) {
        uVar7 = 3;
    } else {
        uVar7 = 4;
    }
    return uVar7;
ret0:
    return 0;
}
