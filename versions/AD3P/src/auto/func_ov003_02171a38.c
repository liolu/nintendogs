/* compiler: 1.2/base */
/* func_ov003_02171bd8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
} Unk1;

typedef struct {
    u8 unk_00[0x6c];
    u32 unk_6c;
} Obj;

extern s32 func_ov003_021746a4(u8 *p, u32 a, u32 b, u32 c, u32 d, u32 e, u32 f);
extern BOOL func_02039cc4(u8 *p);
extern u8 *func_020bc430(void);
extern void func_020bbe80(u32 a, s32 b);
extern void func_0203e908(u8 *p, u32 a);
extern u32 func_02023780(u8 *p);
extern u8 *func_02024114(u8 *p, u32 a);
extern u32 func_020293d8(u8 *p, s32 a, u32 b);

u32 func_ov003_02171a38(Unk1 *p) {
    Obj *q;
    u8 *ps;
    s32 r;

    r = func_ov003_021746a4((u8 *) p, 0, 0x1f8, 0x1f9, 0x204, 0x205, 10);
    if (r == 0) {
        return r;
    }
    if (func_02039cc4((u8 *) p)) {
        q         = (Obj *) (func_020bc430() + 136);
        q->unk_6c = 0;
        func_020bbe80(2, p->unk_88);
    }
    func_0203e908((u8 *) p, 14);
    ps = func_02024114((u8 *) p, func_02023780((u8 *) p));
    if (ps == 0) {
        return (u32) ps;
    }
    return func_020293d8((u8 *) p, (s16) (*(u16 *) ps + 12), ps[0x28]);
}
