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

extern s32 func_ov002_02170464(u8 *p, u32 a, u32 b, u32 c, u32 d, u32 e, u32 f);
extern BOOL func_02039764(u8 *p);
extern u8 *func_0210634c(void);
extern void func_02105dc4(u32 a, s32 b);
extern void func_0203e2b8(u8 *p, u32 a);
extern u32 func_0202373c(u8 *p);
extern u8 *func_020240d0(u8 *p, u32 a);
extern u32 func_020290d8(u8 *p, s32 a, u32 b);

u32 func_ov002_0216d7c0(Unk1 *p) {
    Obj *q;
    u8 *ps;
    s32 r;

    r = func_ov002_02170464((u8 *) p, 0, 0x1f7, 0x1f8, 0x203, 0x204, 10);
    if (r == 0) {
        return r;
    }
    if (func_02039764((u8 *) p)) {
        q         = (Obj *) (func_0210634c() + 136);
        q->unk_6c = 0;
        func_02105dc4(2, p->unk_88);
    }
    func_0203e2b8((u8 *) p, 14);
    ps = func_020240d0((u8 *) p, func_0202373c((u8 *) p));
    if (ps == 0) {
        return (u32) ps;
    }
    return func_020290d8((u8 *) p, (s16) (*(u16 *) ps + 12), ps[0x28]);
}
