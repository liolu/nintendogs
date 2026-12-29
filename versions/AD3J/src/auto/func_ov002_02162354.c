/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_02166724 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
    u8 unk_154[0x118];
    s32 unk_26c;
    u8 unk_270[0x4];
    s32 unk_274;
} Obj;

extern void func_0202ff58(u8 *p);
extern void func_0202ee68(u8 *p);
extern void func_02031f28(u8 *p, u8 *q, u32 r);
extern s32 func_02098c44(s32 a);
extern s32 func_01ff8958(s32 a, s32 b);
extern void func_0203d650(u8 *p);

void func_ov002_02162354(u8 *param_1) {
    s32 iVar3;
    s32 iVar4;
    s32 x;
    s32 y;

    ((Obj *) param_1)->unk_152 = 16;
    param_1[0xac]              = 5;
    param_1[0xb0]              = 2;
    func_0202ff58(param_1);
    func_0202ee68(param_1);
    func_02031f28(param_1, param_1 + 620, 0);
    y     = ((Obj *) param_1)->unk_274;
    x     = ((Obj *) param_1)->unk_26c;
    iVar4 = *(s32 *) (*(u8 **) &data_021554ac + 0xc);
    iVar3 = func_02098c44(((s32) (((s64) x * (x) + 0x800) >> 12)) + ((s32) (((s64) y * (y) + 0x800) >> 12)));
    iVar3 = func_01ff8958(iVar4 - 0x18000, iVar3);
    ((Obj *) param_1)->unk_26c = ((s32) (((s64) iVar3 * (((Obj *) param_1)->unk_26c) + 0x800) >> 12));
    ((Obj *) param_1)->unk_274 = ((s32) (((s64) iVar3 * (((Obj *) param_1)->unk_274) + 0x800) >> 12));
    func_0203d650(param_1);
}
