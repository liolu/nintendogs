/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xf0];
    s16 unk_f0;
    u8 unk_f2[0xa];
    u16 unk_fc;
} Unk1;

typedef struct {
    u8 unk_00[0x1c];
    u8 *unk_1c;
} Obj;

s32 func_0201dee4(void *, s32);
void func_020245d4(void *);
u32 func_020336b4(void *);
void func_020399d8(void *, s32);

struct w3 {
    s32 a;
    s32 b;
    s32 c;
};

void func_ov003_0217f194(Unk1 *arg0) {
    s32 *src;
    u32 t;

    src                                  = (s32 *) (((Obj *) data_0215ca54)->unk_1c + 0x30);
    *(struct w3 *) ((u8 *) arg0 + 0x3B4) = *(struct w3 *) src;
    if ((u32) arg0->unk_fc <= 0x50U) {
        return;
    }
    t = func_020336b4((u8 *) arg0);
    switch (t) {
        default:
            break;
        case 0:
            func_020399d8((u8 *) arg0, 0x30F);
            break;
        case 1:
            func_020399d8((u8 *) arg0, 0x311);
            break;
        case 2:
            func_020399d8((u8 *) arg0, 0x312);
            break;
        case 3:
            func_020399d8((u8 *) arg0, 0x313);
            break;
    }
    if (arg0->unk_f0 == 1) {
        func_020245d4((u8 *) arg0);
        return;
    }
    if (func_0201dee4((u8 *) arg0, 1) == 0) {
        return;
    }
    func_020245d4((u8 *) arg0);
}
