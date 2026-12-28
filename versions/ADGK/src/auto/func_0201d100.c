/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0201d110 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x6e];
    s16 unk_6e;
} Unk3;

typedef struct {
    u8 unk_00[0x6c];
    s16 unk_6c;
} Unk2;

typedef struct {
    u8 unk_00[0x20];
    u16 unk_20;
    u8 unk_22[0x73be];
    u32 unk_73e0;
} Unk1;

typedef struct {
    u8 unk_00[0x73e0];
    u32 *unk_73e0;
} Obj;

extern u32 *data_0215ec84;
extern u8 *data_02151e84;
extern void func_0201db60(void);
extern void func_0201d8f0(s32 *p);
extern u32 *func_0207ca88(s32 a, s32 b, s32 *c);
extern u8 *func_020bd48c(void);
extern s32 func_020630bc(s32 a, s32 b);

void func_0201d100(u8 param_1, u16 param_2) {
    Obj *obj;
    Unk2 *p1;
    Unk3 *p2;
    s32 aiStack_20[4];
    u32 *piVar1;
    u32 *piVar3;
    s32 iVar2;
    s32 iVar4;

    func_0201db60();
    func_0201d8f0(aiStack_20);
    obj           = (Obj *) data_02151e84;
    piVar1        = data_0215ec84;
    iVar2         = (piVar1 != 0) ? *piVar1 : 0;
    piVar3        = func_0207ca88(iVar2, 120, aiStack_20);
    obj->unk_73e0 = piVar3;
    if (((Unk1 *) data_02151e84)->unk_73e0 != 0) {
        p1                                                          = (Unk2 *) func_020bd48c();
        p2                                                          = (Unk3 *) func_020bd48c();
        iVar4                                                       = func_020630bc((s16) p1->unk_6c, (s16) p2->unk_6e);
        *(s32 *) ((u8 *) ((Unk1 *) data_02151e84)->unk_73e0 + 0x54) = (s16) (((s64) iVar4 * 0x1c00 + 0x800) >> 12);
    }
    data_02151e84[12]                = 3;
    data_02151e84[10]                = param_1;
    ((Unk1 *) data_02151e84)->unk_20 = param_2;
}
