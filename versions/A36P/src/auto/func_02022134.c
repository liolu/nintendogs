/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_common_subs off" */
/* func_02022134 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x6e];
    s16 unk_6e;
} Unk3;

typedef struct {
    u8 unk_00[0x6c];
    s16 unk_6c;
} Unk2;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
} Unk1;

typedef struct {
    u8 unk_00[0xc];
    s8 unk_0c;
    u8 unk_0d[0x13];
    u16 unk_20;
    u8 unk_22[0x8];
    u16 unk_2a;
} Obj;

extern void func_02022a90(void);
extern void func_02081198(s32 a, u32 b, u32 c);
extern void func_020a1a40(u32 a);
extern void func_0202286c(u8 *a, s32 *b, s32 *c);
extern s32 *func_0208122c(s32 a, s32 b, s32 *c);
extern s32 *func_020bc3c4(void);
extern s32 func_02067898(s32 a, s32 b);

void func_02022134(Unk1 *param_1, u32 param_2, u32 param_3, u32 param_4, u32 param_5) {
    s32 *piVar2;
    s32 iVar3, iVar5, iVar6;
    s32 i;
    u8 *pbVar4;
    u8 *pG;
    u8 t0, t1, t2;
    u16 h0, h1, h2;
    s16 asStack_48[3];
    u8 abStack_42[6];
    s32 aiStack_3c[6];

    if (((Obj *) data_0214f464)->unk_0c == 2) {
        return;
    }
    func_02022a90();
    switch (param_3) {
        case 0:
            iVar5 = data_0215be34 != 0 ? *data_0215be34 : 0;
            func_02081198(iVar5, 108, data_02139e98[param_1->unk_88]);
            iVar5 = data_0215be34 != 0 ? *data_0215be34 : 0;
            func_02081198(iVar5, 109, data_02139e74[param_1->unk_88]);
            break;
        case 1:
            iVar5 = data_0215be34 != 0 ? *data_0215be34 : 0;
            func_02081198(iVar5, 108, data_02139e8c[param_1->unk_88]);
            iVar5 = data_0215be34 != 0 ? *data_0215be34 : 0;
            func_02081198(iVar5, 109, data_02139e68[param_1->unk_88]);
            break;
        case 2:
            iVar5 = data_0215be34 != 0 ? *data_0215be34 : 0;
            func_02081198(iVar5, 108, data_02139e80[param_1->unk_88]);
            iVar5 = data_0215be34 != 0 ? *data_0215be34 : 0;
            func_02081198(iVar5, 109, data_02139e5c[param_1->unk_88]);
            break;
    }
    func_020a1a40(0x42);
    if (param_5 == 0) {
        return;
    }
    t0            = data_0213b444[0];
    h0            = *(u16 *) data_0213b454;
    t1            = data_0213b444[1];
    t2            = data_0213b444[2];
    abStack_42[0] = t0;
    h1            = *(u16 *) (data_0213b454 + 1);
    h2            = *(u16 *) (data_0213b454 + 2);
    abStack_42[1] = t1;
    abStack_42[2] = t2;
    asStack_48[0] = h0;
    asStack_48[1] = h1;
    asStack_48[2] = h2;
    func_0202286c((u8 *) param_1, aiStack_3c, aiStack_3c + 3);
    pbVar4 = abStack_42;
    i      = 0;
    do {
        pG     = (u8 *) data_0214f464;
        iVar3  = data_0215be34 != 0 ? *data_0215be34 : 0;
        piVar2 = func_0208122c(iVar3, asStack_48[i], (s32 *) ((u8 *) aiStack_3c + (u32) *pbVar4 * 12));
        *(s32 **) (pG + i * 4 + 0x73e0) = piVar2;
        if (*(s32 *) ((u8 *) data_0214f464 + i * 4 + 0x73e0) != 0) {
            iVar3 = (s32) func_020bc3c4();
            iVar6 = (s32) func_020bc3c4();
            iVar3 = func_02067898(((Unk2 *) iVar3)->unk_6c, ((Unk3 *) iVar6)->unk_6e);
            *(s32 *) (*(s32 *) ((u8 *) data_0214f464 + i * 4 + 0x73e0) + 0x54) =
                (s16) (s32) (((s64) iVar3 * 0x1c00 + 0x800) >> 12);
        }
        i      = (s16) (i + 1);
        pbVar4 = pbVar4 + 1;
    } while (i < 3);
    *((u8 *) data_0214f464 + 12)    = 2;
    ((Obj *) data_0214f464)->unk_2a = 200;
    *((u8 *) data_0214f464 + 10)    = (u8) param_2;
    ((Obj *) data_0214f464)->unk_20 = param_4;
}
