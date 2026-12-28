/* compiler: 1.2/b56 */
/* func_ov015_0215c818_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x3c];
    s32 unk_3c;
    s32 unk_40;
    s32 unk_44;
    s32 unk_48;
    s32 unk_4c;
    s32 unk_50;
    s32 unk_54;
    s32 unk_58;
    s32 unk_5c;
} Obj;

typedef struct {
    s32 a;
    s32 b;
    s32 c;
} V3;

extern void func_0206368c(s32 *a, s32 *b, s32 *c);
extern void func_02063658(s32 *a, s32 *b, s32 *c);
extern void func_01ffdde8(u32 a, s32 *b, s32 *c, s32 *d);
extern void func_02089b64(s32 *a, s32 *b);
extern void func_02063528(s32 *a, s32 *b, s32 *c);
extern void func_01ffe168(u8 *p);

void func_ov015_0215f718(Obj *param_1) {
    s32 stk[18];
    s32 t5c, t58, t54, t50, t4c, t48, t44, t40, t3c;

    if (data_ov015_0215f9e4 != 0) {
        *(V3 *) &stk[3] = *(V3 *) data_ov015_0215f9c8;
        func_0206368c((s32 *) ((u8 *) param_1 + 0x30), &stk[3], &stk[3]);
        func_02063658((s32 *) (data_ov015_0215f9e4 + 0x30), &stk[3], &stk[0]);
        func_01ffdde8(0x40, &stk[0], (s32 *) ((u8 *) param_1 + 0x30), (s32 *) ((u8 *) param_1 + 0x30));
    }
    if (data_ov015_0215f9e4 != 0) {
        t5c     = param_1->unk_5c;
        t58     = param_1->unk_58;
        t54     = param_1->unk_54;
        stk[6]  = t54;
        stk[7]  = t58;
        stk[8]  = t5c;
        t50     = param_1->unk_50;
        t4c     = param_1->unk_4c;
        t48     = param_1->unk_48;
        stk[9]  = t48;
        stk[10] = t4c;
        stk[11] = t50;
        t44     = param_1->unk_44;
        t40     = param_1->unk_40;
        t3c     = param_1->unk_3c;
        stk[12] = t3c;
        stk[13] = t40;
        stk[14] = t44;
        func_02063658((s32 *) (data_ov015_0215f9e4 + 0x30), (s32 *) ((u8 *) param_1 + 0x30), &stk[15]);
        if (stk[15] != 0 || stk[16] != 0 || stk[17] != 0) {
            *(V3 *) &stk[6] = *(V3 *) &stk[15];
            func_02089b64(&stk[6], &stk[6]);
            func_02063528(&stk[9], &stk[6], &stk[12]);
        }
        param_1->unk_3c = stk[12];
        param_1->unk_40 = stk[13];
        param_1->unk_44 = stk[14];
        param_1->unk_48 = stk[9];
        param_1->unk_4c = stk[10];
        param_1->unk_50 = stk[11];
        param_1->unk_54 = stk[6];
        param_1->unk_58 = stk[7];
        param_1->unk_5c = stk[8];
    }
    func_01ffe168((u8 *) param_1);
}
