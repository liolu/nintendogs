/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_021652b4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

extern void func_02026c94(u8 *p);
extern void func_020255b8(u8 *p);
extern void func_0202da70(u8 *p, u32 v);
extern void func_0208192c(s32 a, u32 b, u32 c);
extern void func_02115e9c(u32 a, u32 b);
extern void func_02023600(u8 *p);

void func_ov003_02163354(Obj *param_1) {
    u32 piVar1;
    s32 iVar2;

    param_1->unk_152 = 488;
    param_1->unk_97  = 4;
    func_02026c94((u8 *) param_1);
    func_020255b8((u8 *) param_1);
    func_0202da70((u8 *) param_1, ((Unk1 *) data_0213bf10)->unk_38);
    piVar1 = ((u32) data_0215ba70);
    iVar2  = piVar1 != 0 ? *(s32 *) piVar1 : 0;
    func_0208192c(iVar2, 15, data_0213a650[param_1->unk_88]);
    piVar1 = ((u32) data_0215ba70);
    iVar2  = piVar1 != 0 ? *(s32 *) piVar1 : 0;
    func_0208192c(iVar2, 16, data_0213a5e4[param_1->unk_88]);
    func_02115e9c(30, 127);
    func_02023600((u8 *) param_1);
}
