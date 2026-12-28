/* compiler: 1.2/base */
/* func_0210b5f0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x9c];
    s16 unk_9c;
    u8 unk_9e[0x12];
    s32 unk_b0;
    s32 unk_b4;
    s32 unk_b8;
    u8 unk_bc[0xc];
    s32 unk_c8;
    s32 unk_cc;
    s32 unk_d0;
    s32 unk_d4;
    s32 unk_d8;
    s32 unk_dc;
    s32 unk_e0;
    s32 unk_e4;
    s32 unk_e8;
} Obj;

typedef struct {
    u32 w[3];
} T3;

extern u8 data_0215ca54[];
extern u8 data_0215ca78[];
extern s32 func_0203fd70(s32 a);
extern void func_02063658(s32 *a, s32 *b, s32 *c);
extern void func_02089b64(s32 *a, s32 *b);
extern void func_02063528(s32 *a, s32 *b, s32 *c);
extern void func_020c0bf4(s32 a, s32 *b, s32 c, s32 d, s32 e, s32 *f);
extern void func_020e5308(u8 *p);
extern void func_020c7084(u8 *p);
extern s32 func_02063454(s32 *a);
extern void func_0209e604(s32 *a, s32 b, s32 c);
extern void func_0203fc28(void);

void func_020e4f48(Obj *param_1) {
    s32 iVar3;
    s32 Rsrc[3];
    s32 B[3];
    s32 A[3];
    s32 C[3];
    s32 Bsrc[3];
    iVar3 = func_0203fd70(param_1->unk_9c);
    if (iVar3 == 0) {
        return;
    }
    *(T3 *) ((u8 *) param_1 + 0xbc) = *(T3 *) (*(u8 **) data_0215ca54 + 0x9c);
    func_0203fd70(param_1->unk_9c);
    *(T3 *) Bsrc = *(T3 *) (*(u8 **) (*(u8 **) data_0215ca54 + 0x1c) + 0x30);
    func_02063658((s32 *) ((u8 *) param_1 + 0xbc), Bsrc, A);
    A[1] = 0;
    func_02089b64(A, A);
    B[0] = 0;
    B[2] = 0;
    B[1] = (s32) 0xfffff000;
    func_02063528(A, B, C);
    param_1->unk_c8 = C[0];
    param_1->unk_cc = C[1];
    param_1->unk_d0 = C[2];
    param_1->unk_d4 = A[0];
    param_1->unk_d8 = A[1];
    param_1->unk_dc = A[2];
    param_1->unk_e0 = B[0];
    param_1->unk_e4 = B[1];
    param_1->unk_e8 = B[2];
    if ((*(u16 *) (*(u8 **) data_0215ca54 + 0x84) & 1) == 0) {
        goto NORMAL;
    }
    if (*(s32 *) (*(u8 **) data_0215ca78 + 0x24) == 0) {
        goto RET2;
    }
NORMAL:
    *(T3 *) Rsrc = *(T3 *) (*(u8 **) (*(u8 **) data_0215ca54 + 0x1c) + 0x48);
    func_020c0bf4(iVar3, (s32 *) ((u8 *) param_1 + 0xbc), 0x40, 0x40, 0x80, (s32 *) ((u8 *) param_1 + 0xb0));
    param_1->unk_b0 = param_1->unk_b0 + ((s32) (((s64) (Rsrc[0]) * (0x1ec) + 0x800) >> 12));
    param_1->unk_b8 = param_1->unk_b8 + ((s32) (((s64) (Rsrc[2]) * (0x1ec) + 0x800) >> 12));
    if (param_1->unk_b4 > 0x802) {
        param_1->unk_b4 = 0x802;
    }
    if (param_1->unk_b4 < -2050) {
        param_1->unk_b4 = -2050;
    }
    func_020c7084((u8 *) param_1);
    iVar3 = func_02063454((s32 *) ((u8 *) param_1 + 0xb0));
    func_0209e604((s32 *) ((u8 *) param_1 + 400), 4, iVar3);
    func_0203fc28();
    return;
RET2:
    func_020e5308((u8 *) param_1);
}
