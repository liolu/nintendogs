/* compiler: 1.2/base */
/* func_020c0610 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x24];
    s32 unk_24;
} Unk3;

typedef struct {
    u8 unk_00[0x84];
    u16 unk_84;
} Unk2;

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
} Unk1;

typedef struct {
    u8 unk_00[0x9c];
    s16 unk_9c;
    u8 unk_9e[0x176];
    u8 *unk_214;
} Obj;

extern s32 func_0204486c(s32 a);
extern void func_02105724(s32 a, s32 *b, s32 c);
extern void func_020a82c4(s32 a, s32 *b, s32 *c);
extern void func_02107da4(s32 a, s32 *b, s32 *c);
extern void func_02107bb8(s32 a);
extern void func_021079e8(s32 a);
extern void func_02106d9c(s32 a, s32 *b, s32 c, s32 d, s32 e, s32 *f);
extern void func_02119fb4(u8 *a, s32 b, s32 *c);
extern void func_02119fac(u8 *a, s32 b);
extern s32 func_0206768c(s32 *a);
extern void func_0209a84c(s32 *a, s32 b, s32 c);
extern void func_0210d22c(s32 a);
extern void func_02044724(void);

void func_02107880(Obj *param_1) {
    s32 iVar1;
    Unk1 *iVar2;
    s32 aiStack_38[3];
    s32 aiStack_2c[3];
    s32 aiStack_20[4];

    iVar1 = func_0204486c((s32) param_1->unk_9c);
    iVar2 = (Unk1 *) (param_1->unk_214);
    func_02105724((s32) param_1, aiStack_2c, 0x8000);
    func_020a82c4(iVar1, aiStack_38, aiStack_2c);
    if (iVar2->unk_1c == 0) {
        func_02107da4((s32) param_1, aiStack_38, (s32 *) 0);
    } else {
        func_02107da4((s32) param_1, (s32 *) 0, aiStack_38);
    }
    func_02107bb8((s32) param_1);
    func_021079e8((s32) param_1);
    if (((((Unk2 *) data_021538d8)->unk_84 & 1) != 0) && (((Unk3 *) data_02154ae8)->unk_24 == 0)) {
        return;
    }
    func_02106d9c(iVar1, aiStack_38, data_02149080, data_0214907c, data_02149078, aiStack_20);
    if (iVar2->unk_1c == 0) {
        func_02119fb4((u8 *) iVar2, 0, aiStack_20);
        func_02119fac((u8 *) iVar2, 0);
    } else {
        func_02119fb4((u8 *) iVar2, 3, aiStack_20);
        func_02119fac((u8 *) iVar2, 1);
    }
    iVar1 = func_0206768c(aiStack_20);
    func_0209a84c((s32 *) ((s32) param_1 + 400), 4, iVar1);
    func_0210d22c((s32) param_1);
    func_02044724();
}
