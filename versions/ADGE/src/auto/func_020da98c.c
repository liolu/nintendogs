/* compiler: 1.2/b56 */
/* func_02101118 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x4];
    s8 unk_04;
    s8 unk_05;
    u8 unk_06;
} Obj;
extern u8 *data_02159e74;
extern u16 *func_02085ce8(u32 a, u32 b);
extern u32 func_020dafcc(u8 *a, u32 b);
extern void func_020db03c(u8 *a, u32 b, u32 c);

typedef struct {
    u16 v;
} S16;
extern void func_020db800(u8 *a, u8 *b, u32 c, S16 d, S16 e, s32 f, s32 g, u16 *h, u32 i, s32 j, s32 k, u32 l);

typedef struct {
    s16 lo : 12;
    u16 a : 2;
    u16 b : 2;
} HW;
typedef struct {
    u16 lo : 12;
    u16 a : 2;
    u16 b : 2;
} PH;

void func_020da98c(u8 *param_1, u32 param_2, u32 param_3, u32 param_4, u16 *param_5) {
    HW rec[2];
    u16 *puVar5;
    u32 iVar6;
    u8 *q;

    puVar5    = func_02085ce8(param_2, param_4);
    rec[0].lo = 0;
    q         = data_02159e74 + 4;
    rec[0].a  = ((PH *) puVar5)[0].a;
    rec[0].b  = ((PH *) puVar5)[0].b;
    rec[1].lo = 0;
    rec[1].a  = ((PH *) puVar5)[1].a;
    rec[1].b  = ((PH *) puVar5)[1].b;
    iVar6     = func_020dafcc(param_1, param_3);
    func_020db03c(param_1, iVar6, ((u32) puVar5[3] << 20) >> 28);
    func_020db800(param_1, q, param_3, *(S16 *) &rec[0], *(S16 *) &rec[1], ((Obj *) puVar5)->unk_04,
                  ((Obj *) puVar5)->unk_05, param_5, ((Obj *) puVar5)->unk_06, -1, -1, 0);
}
