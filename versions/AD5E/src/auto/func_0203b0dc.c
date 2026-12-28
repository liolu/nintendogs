/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0203b3fc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u8 data_02139bf0[];
extern u8 data_02135294[];
extern s8 data_021357f4[];
extern u8 data_02135296[];
extern u32 data_02138464[];

typedef struct {
    u8 unk_00[0x140];
    s16 unk_140;
    u8 unk_142[0x2];
    s16 unk_144;
} Unk3;

typedef struct {
    u8 unk_00[0x144];
    s16 unk_144;
} Unk2;

typedef struct {
    u8 unk_00[0x18];
    s16 unk_18;
    u8 unk_1a[0x4];
    s16 unk_1e;
    s16 unk_20;
    u8 unk_22[0x4];
    s16 unk_26;
} Unk1;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0x4];
    s8 unk_8d;
    u8 unk_8e[0x44];
    u8 unk_d2;
    u8 unk_d3[0x17];
    s16 unk_ea;
    u8 unk_ec[0x1e];
    u16 unk_10a;
    u8 unk_10c[0x6];
    u16 unk_112;
    u8 unk_114[0x8d4];
    u8 *unk_9e8;
} Obj;

extern s32 *data_02159ef4;
typedef struct {
    u16 h[9];
} H9;
extern void func_02041a2c(u8 *p);
extern void func_02081208(s32 a, s32 b, void *c);

void func_0203b0dc(u8 *param_1) {
    s16 asStack_20[10];
    u8 *obj;
    s32 sVar1;
    s32 iVar6;
    s32 bVar;
    s32 i;
    s32 sVar4;
    u32 uVar10;
    s32 iVar3;

    obj                = ((Obj *) param_1)->unk_9e8;
    sVar1              = ((Unk1 *) obj)->unk_26 >> 9;
    *(H9 *) asStack_20 = *(H9 *) data_02139bf0;

    iVar6 = *(s16 *) (data_02135294 + data_021357f4[((Obj *) param_1)->unk_ea] * 8);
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
    ((Obj *) param_1)->unk_d2 = 1;
    if (iVar6 < 0) {
        iVar6 = 0;
    }
    if (iVar6 > 10000) {
        iVar6 = 10000;
    }
    *(s16 *) (((Obj *) param_1)->unk_9e8 + 0x18) = (s16) iVar6;
L_c4:
    iVar6                     = *(s16 *) (data_02135296 + data_021357f4[((Obj *) param_1)->unk_ea] * 8);
    iVar6                     = (s16) (iVar6 + *(s16 *) (((Obj *) param_1)->unk_9e8 + 0x1a));
    ((Obj *) param_1)->unk_d2 = 1;
    if (iVar6 < 0) {
        iVar6 = 0;
    }
    if (iVar6 > 10000) {
        iVar6 = 10000;
    }
    *(s16 *) (((Obj *) param_1)->unk_9e8 + 0x1a) = (s16) iVar6;
    iVar6                                        = asStack_20[((Obj *) param_1)->unk_8d];
    iVar6                                        = (s16) (iVar6 + *(s16 *) (((Obj *) param_1)->unk_9e8 + 0x22));
    ((Obj *) param_1)->unk_d2                    = 1;
    if (iVar6 < 0) {
        iVar6 = 0;
    }
    if (iVar6 > 10000) {
        iVar6 = 10000;
    }
    *(s16 *) (((Obj *) param_1)->unk_9e8 + 0x22) = (s16) iVar6;
    func_02041a2c(param_1);
    if (((Obj *) param_1)->unk_112 != 0) {
        ((Obj *) param_1)->unk_112 = ((Obj *) param_1)->unk_112 - 1;
    }
    i = 0;
    do {
        u8 *q1 = param_1 + i * 2;
        sVar4  = ((Unk2 *) q1)->unk_144;
        if (sVar4 > 0) {
            ((Unk2 *) q1)->unk_144 = sVar4 - 1;
        }
        {
            u8 *q2 = (u8 *) ((u32) param_1 + (u32) i * 2);
            if (((Unk3 *) q2)->unk_144 == 0) {
                ((Unk3 *) q2)->unk_140 = -1;
            }
        }
        i = (s16) (i + 1);
    } while (i < 2);
    if (sVar1 >= 5) {
        return;
    }
    if (((Obj *) param_1)->unk_10a == 0) {
        goto L_230;
    }
    ((Obj *) param_1)->unk_10a = ((Obj *) param_1)->unk_10a - 1;
    if (((Obj *) param_1)->unk_10a != 0) {
        return;
    }
    {
        s32 *pv = data_02159ef4;
        iVar3   = pv != 0 ? *pv : 0;
    }
    func_02081208(iVar3, 0x33, (void *) data_02138464[((Obj *) param_1)->unk_88]);
    return;
L_230:
    uVar10                     = *data_0214daa4 * 0x10dcd + 1;
    *data_0214daa4             = uVar10;
    ((Obj *) param_1)->unk_10a = (u16) ((sVar1 + 1) * 40 + (u16) ((((u16) uVar10) * 13u) >> 16));
}
