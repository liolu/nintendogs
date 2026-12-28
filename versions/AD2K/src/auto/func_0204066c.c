/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0204098c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x8a];
    s8 unk_8a;
    u8 unk_8b[0x71];
    u16 unk_fc;
} Obj;
extern u32 func_020315e0(u8 *p);
extern void func_02022738(u32 a, s32 *b);
extern void func_02063658(u8 *a, s32 *b, u8 *c);
extern void func_020344fc(u8 *p);
extern void func_02032520(u8 *p, u32 a);
extern void func_02030b70(u8 *p);
extern s32 func_02023aa0(u8 *p, u32 a, u32 b);
extern void func_0202ad90(u8 *p);

void func_0204066c(Obj *p) {
    s32 buf[3];
    u32 h = func_020315e0((u8 *) p);
    if (h != 0) {
        func_02022738(h, buf);
        func_02063658((u8 *) p + 0x2a0, buf, (u8 *) p + 0x26c);
        func_020344fc((u8 *) p);
        func_02032520((u8 *) p, 0x302);
    }
    func_02030b70((u8 *) p);
    if (func_02023aa0((u8 *) p, 0, 1) != 0) {
        p->unk_8a = -1;
        return;
    }
    if (h == 0) {
        p->unk_8a = -1;
        func_0202ad90((u8 *) p);
        return;
    }
    if (p->unk_fc <= 120) {
        return;
    }
    p->unk_8a = -1;
    func_0202ad90((u8 *) p);
}
