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

extern void func_0207f350(u8 *p, s32 m);
extern void func_0207fd68(u8 *p);
extern void func_0207f44c(u8 *p);
extern void func_0207f418(u8 *p, u32 *out);
extern s32 func_02098cb0(s32 a, s32 b);
extern void func_0207f158(u8 *d, u8 *s, u32 *t, s32 a, s32 b, s32 c);

void func_0207d7f0(Obj *p, s32 p2) {
    T10 local;
    s32 iv;

    switch (*(u16 *) (u8 *) p) {
        case 0:
            p->unk_6c = p->unk_6c - 1;
            if (p->unk_6c <= 0) {
                *(u16 *) (u8 *) p = 1;
            }
            func_0207f350((u8 *) p + 4, p2);
            return;
        case 1:
            func_0207fd68((u8 *) p + 0x2c);
            func_0207f44c((u8 *) p + 0x2c);
            func_0207f418((u8 *) p + 0x2c, (u32 *) ((u8 *) p + 4));
            func_0207f350((u8 *) p + 4, p2);
            return;
        case 2:
            func_0207fd68((u8 *) p + 0x2c);
            func_0207f44c((u8 *) p + 0x2c);
            func_0207f418((u8 *) p + 0x2c, local.w);
            if (p->unk_6c > 0) {
                p->unk_6c = p->unk_6c - 1;
                iv        = func_02098cb0(data_0213aa00 - p->unk_6c, data_0213aa00);
                func_0207f158((u8 *) p + 4, (u8 *) p + 4, local.w, iv, iv, iv);
            } else {
                *(T10 *) ((u8 *) p + 4) = local;
            }
            func_0207f350((u8 *) p + 4, p2);
            return;
    }
}
