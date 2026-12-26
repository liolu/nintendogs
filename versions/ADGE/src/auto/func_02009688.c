/* compiler: 1.2/base -pragma "opt_common_subs off" */
/* func_02009698 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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
    u8 unk_00[0x18];
    u8 **unk_18;
    u8 unk_1c[0x20];
    s16 unk_3c;
    s16 unk_3e;
    s16 unk_40;
} Unk1;

typedef struct {
    u8 unk_00[0x82a];
    s8 unk_82a;
    u8 unk_82b[0x6];
    s8 unk_831;
    u8 unk_832[0x6];
    s8 unk_838;
} Obj;

typedef struct {
    s32 x, y, z;
} V3;

extern u8 data_02150e58[];
extern u8 data_0215a064[];
extern void *func_020a5fcc(void);
extern s32 func_02067ca0(s32 a, s32 b);
extern void func_01ff832c(s32 a, void *b, void *c, void *d);
extern void func_02081b5c(void *a, void *b, void *c);
extern s32 func_02028120(void *p);

void func_02009688(u8 *param_1) {
    s32 idx;
    u8 *pp;
    Obj *q;
    Unk1 *obj;
    s32 scale;
    volatile u16 tmp[3];
    s32 A[3];
    s32 B[3];
    s32 C[3];
    V3 D;
    s32 local30[3];
    s64 t;
    u32 uVar9;
    u32 uVar10;
    Unk2 *p9;
    Unk3 *p1;
    s32 ret;

    idx = 0;
    pp  = param_1;
    do {
        obj = (Unk1 *) (*(u8 **) (param_1 + idx * 4 + 0x8fc));
        if ((u8 *) obj != 0) {
            q = (Obj *) (param_1 + idx);
            switch (q->unk_838) {
                case 0:
                    (*(s32 *) ((u8 *) ((u8 *) obj) + (0x20))) =
                        (*(s32 *) ((u8 *) (pp) + (0x8a8))) + (*(s32 *) ((u8 *) (*obj->unk_18) + (4)));
                    (*(s32 *) ((u8 *) ((u8 *) obj) + (0x24))) =
                        (*(s32 *) ((u8 *) (pp) + (0x8ac))) + (*(s32 *) ((u8 *) (*obj->unk_18) + (8)));
                    (*(s32 *) ((u8 *) ((u8 *) obj) + (0x28))) =
                        (*(s32 *) ((u8 *) (pp) + (0x8b0))) + (*(s32 *) ((u8 *) (*obj->unk_18) + (0xc)));
                    break;
                case 1:
                    A[0]   = (*(s32 *) ((u8 *) (data_02150e58) + (0x4c)));
                    A[1]   = (*(s32 *) ((u8 *) (data_02150e58) + (0x58)));
                    A[2]   = (*(s32 *) ((u8 *) (data_02150e58) + (0x64)));
                    B[0]   = (*(s32 *) ((u8 *) (data_02150e58) + (0x50)));
                    B[1]   = (*(s32 *) ((u8 *) (data_02150e58) + (0x5c)));
                    B[2]   = (*(s32 *) ((u8 *) (data_02150e58) + (0x68)));
                    C[0]   = (*(s32 *) ((u8 *) (data_02150e58) + (0x54)));
                    C[1]   = (*(s32 *) ((u8 *) (data_02150e58) + (0x60)));
                    C[2]   = (*(s32 *) ((u8 *) (data_02150e58) + (0x6c)));
                    p9     = (Unk2 *) func_020a5fcc();
                    p1     = (Unk3 *) func_020a5fcc();
                    ret    = func_02067ca0(p9->unk_6c, p1->unk_6e);
                    t      = (s64) (-(*(s32 *) ((u8 *) (pp) + (0x8b0)))) * (s64) ret + 0x800;
                    uVar10 = (u32) (t >> 12);
                    t      = (s64) (s32) uVar10 * 43 + 0x800;
                    uVar9  = (u32) (t >> 12);
                    scale  = *(s32 *) (*(u8 **) data_0215a064 + 0x1c);
                    D      = *(V3 *) ((u8 *) scale + 0x30);
                    func_01ff832c((s32) (uVar9 * (*(s32 *) ((u8 *) (pp) + (0x8a8)))) >> 12, A, &D, &D);
                    func_01ff832c((s32) (uVar9 * (*(s32 *) ((u8 *) (pp) + (0x8ac)))) >> 12, B, &D, &D);
                    func_01ff832c((*(s32 *) ((u8 *) (pp) + (0x8b0))), C, &D, &D);
                    obj                                = (Unk1 *) (*(u8 **) (param_1 + idx * 4 + 0x8fc));
                    (*(s32 *) ((u8 *) ((u8 *) obj) + (0x20))) = D.x + (*(s32 *) ((u8 *) (*obj->unk_18) + (4)));
                    (*(s32 *) ((u8 *) ((u8 *) obj) + (0x24))) = D.y + (*(s32 *) ((u8 *) (*obj->unk_18) + (8)));
                    (*(s32 *) ((u8 *) ((u8 *) obj) + (0x28))) = D.z + (*(s32 *) ((u8 *) (*obj->unk_18) + (0xc)));
                    break;
                case 2:
                    (*(s32 *) ((u8 *) ((u8 *) obj) + (0x20))) =
                        (*(s32 *) ((u8 *) (param_1) + (0x33c))) + (*(s32 *) ((u8 *) (*obj->unk_18) + (4)));
                    (*(s32 *) ((u8 *) ((u8 *) obj) + (0x24))) =
                        (*(s32 *) ((u8 *) (param_1) + (0x340))) + (*(s32 *) ((u8 *) (*obj->unk_18) + (8)));
                    (*(s32 *) ((u8 *) ((u8 *) obj) + (0x28))) =
                        (*(s32 *) ((u8 *) (param_1) + (0x344))) + (*(s32 *) ((u8 *) (*obj->unk_18) + (0xc)));
                    break;
                case 3:
                    (*(s32 *) ((u8 *) ((u8 *) obj) + (0x20))) =
                        (*(s32 *) ((u8 *) (param_1) + (0x2e8))) + (*(s32 *) ((u8 *) (*obj->unk_18) + (4)));
                    (*(s32 *) ((u8 *) ((u8 *) obj) + (0x24))) =
                        (*(s32 *) ((u8 *) (param_1) + (0x2ec))) + (*(s32 *) ((u8 *) (*obj->unk_18) + (8)));
                    (*(s32 *) ((u8 *) ((u8 *) obj) + (0x28))) =
                        (*(s32 *) ((u8 *) (param_1) + (0x2f0))) + (*(s32 *) ((u8 *) (*obj->unk_18) + (0xc)));
                    break;
                case 4:
                    (*(s32 *) ((u8 *) ((u8 *) obj) + (0x20))) =
                        (*(s32 *) ((u8 *) (param_1) + (0x354))) + (*(s32 *) ((u8 *) (*obj->unk_18) + (4)));
                    (*(s32 *) ((u8 *) ((u8 *) obj) + (0x24))) =
                        (*(s32 *) ((u8 *) (param_1) + (0x358))) + (*(s32 *) ((u8 *) (*obj->unk_18) + (8)));
                    (*(s32 *) ((u8 *) ((u8 *) obj) + (0x28))) =
                        (*(s32 *) ((u8 *) (param_1) + (0x35c))) + (*(s32 *) ((u8 *) (*obj->unk_18) + (0xc)));
                    break;
                case 5:
                    func_02081b5c((u8 *) obj, param_1 + 0x2c4, param_1 + 0x354);
                    (*(s32 *) ((u8 *) (*(u8 **) (param_1 + idx * 4 + 0x8fc)) + (0x44))) = (s16) func_02028120(param_1);
                    break;
            }
            if (q->unk_831 == 1) {
                s32 l0;
                s32 l1;
                s32 l2;
                scale      = (*(s32 *) ((u8 *) (pp) + (0x854)));
                local30[0] = (u32) (((s64) (*(s32 *) ((u8 *) (param_1) + (0x1a4))) * scale + 0x800) >> 12);
                local30[1] = (u32) (((s64) (*(s32 *) ((u8 *) (param_1) + (0x1a8))) * scale + 0x800) >> 12);
                local30[2] = (u32) (((s64) (*(s32 *) ((u8 *) (param_1) + (0x1ac))) * scale + 0x800) >> 12);
                func_01ff832c((*(s32 *) ((u8 *) (pp) + (0x858))), param_1 + 0x198, local30, local30);
                func_01ff832c((*(s32 *) ((u8 *) (pp) + (0x85c))), param_1 + 0x18c, local30, local30);
                l0     = local30[0];
                tmp[0] = (s16) l0;
                l1     = local30[1];
                l2     = *(volatile s32 *) &local30[2];
                tmp[1] = (s16) l1;
                tmp[2] = (s16) l2;
                obj    = (Unk1 *) (*(u8 **) (param_1 + idx * 4 + 0x8fc));
                {
                    s16 w0                = tmp[0];
                    s16 w1                = tmp[1];
                    obj->unk_3c = w0;
                    obj->unk_3e = w1;
                    obj->unk_40 = tmp[2];
                }
            }
            switch (q->unk_82a) {
                case 1:
                    (*(s32 *) ((u8 *) (*(u8 **) (param_1 + idx * 4 + 0x8fc)) + (0x54))) = *(s16 *) (param_1 + idx * 2 + 0x846);
                    break;
                case 2:
                    (*(s32 *) ((u8 *) (*(u8 **) (param_1 + idx * 4 + 0x8fc)) + (0x54))) = (s16) func_02028120(param_1);
                    break;
            }
        }
        idx = ((idx + 1) * 0x10000) >> 16;
        pp  = pp + 12;
    } while (idx < 7);
}
