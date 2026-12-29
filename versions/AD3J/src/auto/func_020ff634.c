/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0208fb74 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x14];
    u32 unk_14;
    u32 unk_18;
    u32 unk_1c;
    u16 unk_20;
    u8 unk_22[0x2];
    u32 unk_24;
    u32 unk_28;
    u32 unk_2c;
    u32 unk_30;
    u32 unk_34;
    u32 unk_38;
    u8 unk_3c[0x30];
    u16 unk_6c;
    u16 unk_6e;
    u16 unk_70;
    u16 unk_72;
    u32 unk_74;
    u32 unk_78;
    u32 unk_7c;
    u32 unk_80;
    u16 unk_84;
    u16 unk_86;
} Obj;
extern void func_020ff084(u8 *p, u32 n);
extern void func_02097f98(u32 *p);
extern void func_01ffee18(void);
extern void func_01ffec9c(void);
void func_020ff634(Obj *param_1) {
    func_020ff084((u8 *) param_1, 5);
    param_1->unk_14 = (u32) func_01ffee18;
    param_1->unk_18 = (u32) func_01ffec9c;
    param_1->unk_1c = 0;
    param_1->unk_20 = 0;
    {
        u8 *q;
        u32 zero  = 0;
        q         = (__typeof__(q)) ((u32) (u8 *) param_1 + (34));
        *(u8 *) q = (u8) zero;
    }
    {
        u8 *q     = (u8 *) param_1 + 0x23;
        u32 v     = 31;
        *(u8 *) q = (u8) v;
    }
    param_1->unk_24 = 0x1000;
    param_1->unk_28 = 0x1000;
    param_1->unk_2c = 0x1000;
    param_1->unk_30 = 0;
    param_1->unk_34 = 0;
    param_1->unk_38 = 0;
    func_02097f98((u32 *) ((u8 *) param_1 + 0x3c));
    param_1->unk_6c = 0;
    param_1->unk_6e = 0;
    param_1->unk_70 = 0;
    param_1->unk_72 = 0;
    param_1->unk_74 = 0;
    param_1->unk_78 = 0;
    param_1->unk_7c = 0;
    param_1->unk_80 = 0;
    param_1->unk_84 = 0;
    param_1->unk_86 = 0;
}
