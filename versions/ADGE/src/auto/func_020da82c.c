/* compiler: 1.2/b56 */
/* func_02100fac from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x4];
    s8 unk_04;
    s8 unk_05;
    u16 unk_06;
} Obj;

typedef struct {
    u16 a;
} Half;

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

extern u32 data_02159e74;
extern u8 *func_02085ce8(u32 a, u32 b);
extern s32 func_020dafcc(u32 a, u32 b);
extern void func_020db03c(u32 a, s32 b, u32 c);
extern void func_020db800(u32 a, u8 *b, u32 c, Half d, Half e, s32 f, s32 g, u16 *h, u32 i, s32 j, u32 k, void *l);

void func_020da82c(u32 param_1, u32 param_2, u32 param_3, u32 param_4, u16 *param_5, u32 param_6) {
    HW rec[2];
    u8 *p;
    u8 *q;
    s32 iVar6;

    p         = func_02085ce8(param_2, param_4);
    rec[0].lo = 0;
    q         = *(u8 **) &data_02159e74;
    q         = (u8 *) ((u32) q + 4);
    rec[0].a  = ((PH *) p)[0].a;
    rec[0].b  = ((PH *) p)[0].b;
    rec[1].lo = 0;
    rec[1].a  = ((PH *) p)[1].a;
    rec[1].b  = ((PH *) p)[1].b;
    iVar6     = func_020dafcc(param_1, param_3);
    func_020db03c(param_1, iVar6, (((u32) ((Obj *) p)->unk_06) << 20) >> 28);
    func_020db800(param_1, q, param_3, *(Half *) &rec[0], *(Half *) &rec[1], ((Obj *) p)->unk_04, ((Obj *) p)->unk_05, param_5,
                  (u32) p[6], -1, param_6, 0);
}
