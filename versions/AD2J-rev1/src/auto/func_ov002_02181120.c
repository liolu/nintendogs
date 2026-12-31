/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov002_02182f50 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0x150];
    s16 unk_150;
    u8 pad_152[0x2];
} Obj;

extern void func_02038e88(u8 *p, u32 a);
extern s32 func_020351a0(u8 *p);
extern void func_0203e280(u8 *p, u32 a, u32 b);
extern s32 func_02035294(u8 *p, u32 a);
extern void func_02022b38(u8 *p);
extern s32 func_0202c05c(u8 *p, u32 a);
extern s32 func_02038094(u8 *p);
extern void func_0203e2b8(u8 *p, u32 a);

void func_ov002_02181120(Obj *p) {
    s32 v;
    s32 bVar2;
    s32 iv;

    func_02038e88((u8 *) p, 0xfe57);
    v     = p->unk_150;
    bVar2 = 0;
    switch (v) {
        case 0x190:
        case 0x191:
            if (func_020351a0((u8 *) p) != 0) {
                func_0203e280((u8 *) p, 0, 0x192);
            }
            break;
        case 0x192:
            if (func_02035294((u8 *) p, 1) != 0) {
                bVar2 = 1;
            }
            break;
    }
    func_02022b38((u8 *) p);
    if (func_0202c05c((u8 *) p, 2) != 0) {
        return;
    }
    if (!bVar2) {
        return;
    }
    if (*(u16 *) data_02153708 == 1 || *(u16 *) data_02153708 == 4) {
        func_0203e2b8((u8 *) p, 0x3ab);
        return;
    }
    iv = func_02038094((u8 *) p);
    switch (iv) {
        case 0:
            func_0203e2b8((u8 *) p, 0x3ab);
            return;
        case 1:
            func_0203e2b8((u8 *) p, 0x3ad);
            return;
        case 2:
            func_0203e2b8((u8 *) p, 0x3ae);
            return;
        case 3:
            func_0203e2b8((u8 *) p, 0x3af);
            return;
    }
}
