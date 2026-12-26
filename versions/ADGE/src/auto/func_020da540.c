/* compiler: 1.2/b56 */
/* func_02100ca8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x4];
    s8 unk_04;
    s8 unk_05;
    u8 unk_06;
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

extern u8 *data_02159e74;

extern u16 *func_02085ce8(s32 a, s32 b);
extern s32 func_020dafcc(s32 a, s32 b);
extern void func_020db03c(s32 a, s32 b, s32 c);
extern void func_020db800(s32 a, u8 *b, s32 c, Half d, Half e, s32 f, s32 g, void *h, s32 i, s32 j, s32 k, void *l);

void func_020da540(s32 param_1, s32 param_2, s32 param_3, s32 param_4, u32 param_5, u32 param_6, u16 *param_7) {
    u16 *puVar6;
    HW rec[2];
    s32 iVar7;
    u8 *pa;

    puVar6    = func_02085ce8(param_2, param_4);
    pa        = data_02159e74 + 4;
    rec[0].lo = param_5;
    rec[0].a  = ((PH *) puVar6)[0].a;
    rec[0].b  = ((PH *) puVar6)[0].b;
    rec[1].lo = param_6;
    rec[1].a  = ((PH *) puVar6)[1].a;
    rec[1].b  = ((PH *) puVar6)[1].b;
    iVar7     = func_020dafcc(param_1, param_3);
    func_020db03c(param_1, iVar7, ((u32) puVar6[3] << 20) >> 28);
    func_020db800(param_1, pa, param_3, *(Half *) &rec[0], *(Half *) &rec[1], (s32) ((Obj *) puVar6)->unk_04,
                  (s32) ((Obj *) puVar6)->unk_05, param_7, (u32) ((Obj *) puVar6)->unk_06, -1, -1, 0);
}
