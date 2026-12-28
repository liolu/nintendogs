/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0204559c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x8a];
    s8 unk_8a;
    u8 unk_8b[0x71];
    u16 unk_fc;
} Obj;
extern u32 func_02036510(u8 *p);
extern void func_02027668(u32 a, s32 *b);
extern void func_02067e34(u8 *a, s32 *b, u8 *c);
extern void func_0203942c(u8 *p);
extern void func_02037450(u8 *p, u32 a);
extern void func_02035aa0(u8 *p);
extern s32 func_020289d0(u8 *p, u32 a, u32 b);
extern void func_0202fcc0(u8 *p);

void func_0204559c(Obj *p) {
    s32 buf[3];
    u32 h = func_02036510((u8 *) p);
    if (h != 0) {
        func_02027668(h, buf);
        func_02067e34((u8 *) p + 0x2a0, buf, (u8 *) p + 0x26c);
        func_0203942c((u8 *) p);
        func_02037450((u8 *) p, 0x302);
    }
    func_02035aa0((u8 *) p);
    if (func_020289d0((u8 *) p, 0, 1) != 0) {
        p->unk_8a = -1;
        return;
    }
    if (h == 0) {
        p->unk_8a = -1;
        func_0202fcc0((u8 *) p);
        return;
    }
    if (p->unk_fc <= 120) {
        return;
    }
    p->unk_8a = -1;
    func_0202fcc0((u8 *) p);
}
