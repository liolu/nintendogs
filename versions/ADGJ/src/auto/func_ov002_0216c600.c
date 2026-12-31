/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_02171bd8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0x88];
    s8 unk_88;
} Unk1;

typedef struct {
    u8 pad_0[0x6c];
    u32 unk_6c;
} Obj;

extern s32 func_ov002_0216f2a4(u8 *p, u32 a, u32 b, u32 c, u32 d, u32 e, u32 f);
extern BOOL func_020430dc(u8 *p);
extern u8 *func_0206baec(void);
extern void func_0206b570(u32 a, s32 b);
extern void func_02047c30(u8 *p, u32 a);
extern u32 func_0202d0b4(u8 *p);
extern u8 *func_0202da48(u8 *p, u32 a);
extern u32 func_02032a50(u8 *p, s32 a, u32 b);

u32 func_ov002_0216c600(Unk1 *p) {
    Obj *q;
    u8 *ps;
    s32 r;

    r = func_ov002_0216f2a4((u8 *) p, 0, 0x1f7, 0x1f8, 0x203, 0x204, 10);
    if (r == 0) {
        return r;
    }
    if (func_020430dc((u8 *) p)) {
        q         = (Obj *) (func_0206baec() + 136);
        q->unk_6c = 0;
        func_0206b570(2, p->unk_88);
    }
    func_02047c30((u8 *) p, 14);
    ps = func_0202da48((u8 *) p, func_0202d0b4((u8 *) p));
    if (ps == 0) {
        return (u32) ps;
    }
    return func_02032a50((u8 *) p, (s16) (*(u16 *) ps + 12), ps[0x28]);
}
