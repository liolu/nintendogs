#include "m2c.h"

typedef struct {
    u8 unk_00[0x10];
    s32 unk_10;
} Obj;

void *func_02003928(s32 arg0, s32 arg1);
void func_0206cf80(u16 arg0, void *arg1, s32 arg2);
void func_02086c90(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);

void *func_02007464(s32 heap, s32 w1, s32 w2, s32 mode) {
    u16 a;
    u16 b;
    s32 size = 0;
    u8 *buf;
    Obj *obj;
    volatile u16 fill;

    a = (u16) (w1 << 3);
    b = (u16) (w2 << 3);
    if (mode != 0) {
        if (mode == 1) {
            size = (a * b) >> 1;
            size <<= 1;
        }
    } else {
        size = (a * b) >> 2;
        size <<= 1;
    }
    buf  = func_02003928(heap, size);
    fill = 0;
    func_0206cf80(fill, buf, size);
    obj = (Obj *) func_02003928(heap, 0x14);
    func_02086c90(obj, buf, a, b, mode, 0);
    obj->unk_10 = size;
    return obj;
}
