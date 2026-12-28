/* compiler: 1.2/base */
/* func_020ceb6c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x6c];
    s32 unk_6c;
} Obj;

typedef struct {
    u32 w[10];
} T10;

extern void func_02117308(u8 *p, s32 m);
extern void func_02117d20(u8 *p);
extern void func_02117404(u8 *p);
extern void func_021173d0(u8 *p, u32 *out);
extern s32 func_020672f4(s32 a, s32 b);
extern void func_02117110(u8 *d, u8 *s, u32 *t, s32 a, s32 b, s32 c);

void func_02115770(Obj *p, s32 p2) {
    T10 local;
    s32 iv;

    switch (*(u16 *) (u8 *) p) {
        case 0:
            p->unk_6c = p->unk_6c - 1;
            if (p->unk_6c <= 0) {
                *(u16 *) (u8 *) p = 1;
            }
            func_02117308((u8 *) p + 4, p2);
            return;
        case 1:
            func_02117d20((u8 *) p + 0x2c);
            func_02117404((u8 *) p + 0x2c);
            func_021173d0((u8 *) p + 0x2c, (u32 *) ((u8 *) p + 4));
            func_02117308((u8 *) p + 4, p2);
            return;
        case 2:
            func_02117d20((u8 *) p + 0x2c);
            func_02117404((u8 *) p + 0x2c);
            func_021173d0((u8 *) p + 0x2c, local.w);
            if (p->unk_6c > 0) {
                p->unk_6c = p->unk_6c - 1;
                iv        = func_020672f4(data_0214950c - p->unk_6c, data_0214950c);
                func_02117110((u8 *) p + 4, (u8 *) p + 4, local.w, iv, iv, iv);
            } else {
                *(T10 *) ((u8 *) p + 4) = local;
            }
            func_02117308((u8 *) p + 4, p2);
            return;
    }
}
