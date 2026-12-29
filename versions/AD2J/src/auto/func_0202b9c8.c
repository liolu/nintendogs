/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0202b9d8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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
    u8 unk_22[0x73ba];
    u32 unk_73e0;
} Unk1;

typedef struct {
    u8 unk_00[0x73dc];
    u32 *unk_73e0;
} Obj;

extern u32 *data_02156a44;
extern u8 *data_0214a674;
extern void func_0202c3c4(void);
extern void func_0202c19c(s32 *p);
extern u32 *func_020bfa38(s32 a, s32 b, s32 *c);
extern u8 *func_0206baec(void);
extern s32 func_02098cb0(s32 a, s32 b);

void func_0202b9c8(u8 param_1, u16 param_2) {
    Obj *obj;
    Unk2 *p1;
    Unk3 *p2;
    s32 aiStack_20[4];
    u32 *piVar1;
    u32 *piVar3;
    s32 iVar2;
    s32 iVar4;

    func_0202c3c4();
    func_0202c19c(aiStack_20);
    obj           = (Obj *) data_0214a674;
    piVar1        = data_02156a44;
    iVar2         = (piVar1 != 0) ? *piVar1 : 0;
    piVar3        = func_020bfa38(iVar2, 120, aiStack_20);
    obj->unk_73e0 = piVar3;
    if (((Unk1 *) data_0214a674)->unk_73e0 != 0) {
        p1                                                          = (Unk2 *) func_0206baec();
        p2                                                          = (Unk3 *) func_0206baec();
        iVar4                                                       = func_02098cb0((s16) p1->unk_6c, (s16) p2->unk_6e);
        *(s32 *) ((u8 *) ((Unk1 *) data_0214a674)->unk_73e0 + 0x54) = (s16) (((s64) iVar4 * 0x1c00 + 0x800) >> 12);
    }
    data_0214a674[6]                 = 3;
    data_0214a674[15]                = param_1;
    ((Unk1 *) data_0214a674)->unk_20 = param_2;
}
