/* compiler: 1.2/base */
/* func_020ceb6c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x6c];
    s32 unk_6c;
} Obj;

typedef struct {
    u32 w[10];
} T10;

extern u32 data_0213eec0;

extern void func_020ba364(u8 *p, s32 m);
extern void func_020bad7c(u8 *p);
extern void func_020ba460(u8 *p);
extern void func_020ba42c(u8 *p, u32 *out);
extern s32 func_02067ca0(s32 a, s32 b);
extern void func_020ba16c(u8 *d, u8 *s, u32 *t, s32 a, s32 b, s32 c);

void func_020b8774(Obj *p, s32 p2) {
    T10 local;
    s32 iv;

    switch (*(u16 *) (u8 *) p) {
        case 0:
            p->unk_6c = p->unk_6c - 1;
            if (p->unk_6c <= 0) {
                *(u16 *) (u8 *) p = 1;
            }
            func_020ba364((u8 *) p + 4, p2);
            return;
        case 1:
            func_020bad7c((u8 *) p + 0x2c);
            func_020ba460((u8 *) p + 0x2c);
            func_020ba42c((u8 *) p + 0x2c, (u32 *) ((u8 *) p + 4));
            func_020ba364((u8 *) p + 4, p2);
            return;
        case 2:
            func_020bad7c((u8 *) p + 0x2c);
            func_020ba460((u8 *) p + 0x2c);
            func_020ba42c((u8 *) p + 0x2c, local.w);
            if (p->unk_6c > 0) {
                p->unk_6c = p->unk_6c - 1;
                iv                  = func_02067ca0(data_0213eec0 - p->unk_6c, data_0213eec0);
                func_020ba16c((u8 *) p + 4, (u8 *) p + 4, local.w, iv, iv, iv);
            } else {
                *(T10 *) ((u8 *) p + 4) = local;
            }
            func_020ba364((u8 *) p + 4, p2);
            return;
    }
}
