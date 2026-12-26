/* compiler: 1.2/base */
/* func_ov003_0218526c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

extern u8 *data_0215a04c;

extern void func_020390b8(u8 *p, u32 a);
extern s32 func_0203535c(u8 *p);
extern void func_0203e5ac(u8 *p, u32 a, u32 b);
extern s32 func_02035450(u8 *p, u32 a);
extern void func_02022b6c(u8 *p);
extern s32 func_0202c0c0(u8 *p, u32 a);
extern s32 func_020382c4(u8 *p);
extern void func_0203e5e8(u8 *p, u32 a);

void func_ov003_0218330c(Obj *p) {
    s32 v;
    s32 bVar2;
    s32 iv;

    func_020390b8((u8 *) p, 0xfe57);
    v     = p->unk_152;
    bVar2 = 0;
    switch (v) {
        case 0x191:
        case 0x192:
            if (func_0203535c((u8 *) p) != 0) {
                func_0203e5ac((u8 *) p, 0, 0x193);
            }
            break;
        case 0x193:
            if (func_02035450((u8 *) p, 1) != 0) {
                bVar2 = 1;
            }
            break;
    }
    func_02022b6c((u8 *) p);
    if (func_0202c0c0((u8 *) p, 2) != 0) {
        return;
    }
    if (!bVar2) {
        return;
    }
    if (*(u16 *) data_0215a04c == 1 || *(u16 *) data_0215a04c == 4) {
        func_0203e5e8((u8 *) p, 0x3ab);
        return;
    }
    iv = func_020382c4((u8 *) p);
    switch (iv) {
        case 0:
            func_0203e5e8((u8 *) p, 0x3ab);
            return;
        case 1:
            func_0203e5e8((u8 *) p, 0x3ad);
            return;
        case 2:
            func_0203e5e8((u8 *) p, 0x3ae);
            return;
        case 3:
            func_0203e5e8((u8 *) p, 0x3af);
            return;
    }
}
