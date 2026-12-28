/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_02168354 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x38];
    u32 unk_38;
} Unk1;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0xe];
    u8 unk_97;
    u8 unk_98[0xba];
    u16 unk_152;
} Obj;

extern void func_02021cf4(u8 *p);
extern void func_02020618(u8 *p);
extern void func_02028ad0(u8 *p, u32 v);
extern void func_0207c9f4(s32 a, u32 b, u32 c);
extern void func_020a00f4(u32 a, u32 b);
extern void func_0201e660(u8 *p);

void func_ov003_021663f4(Obj *param_1) {
    u32 piVar1;
    s32 iVar2;

    param_1->unk_152 = 488;
    param_1->unk_97  = 4;
    func_02021cf4((u8 *) param_1);
    func_02020618((u8 *) param_1);
    func_02028ad0((u8 *) param_1, ((Unk1 *) data_0213da48)->unk_38);
    piVar1 = ((u32) data_0215ec84);
    iVar2  = piVar1 != 0 ? *(s32 *) piVar1 : 0;
    func_0207c9f4(iVar2, 15, data_0213c188[param_1->unk_88]);
    piVar1 = ((u32) data_0215ec84);
    iVar2  = piVar1 != 0 ? *(s32 *) piVar1 : 0;
    func_0207c9f4(iVar2, 16, data_0213c11c[param_1->unk_88]);
    func_020a00f4(30, 127);
    func_0201e660((u8 *) param_1);
}
