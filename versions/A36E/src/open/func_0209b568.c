#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x40];
    s32 unk_40;
} Obj;
void func_020703c8(s32, s32, s32);
void func_020703f8(s32, s32, s32);

void func_0209b568(s32 arg0) {
    Obj *p = (Obj *) ((u8 *) &data_0215362c);
    s32 a;
    s32 b;

    if (p->unk_40 == 0) {
        return;
    }
    if (arg0 >= 0) {
        a = arg0;
        b = arg0 * 7;
    } else {
        a = -arg0;
        b = -arg0 * 7;
    }
    if (a > 0x1E) {
        a = 0xFF;
    }
    if (b > 0xFF) {
        b = 0xFF;
    }
    func_020703c8((s32) (u8 *) p, 0xFFFF, a);
    func_020703f8((s32) (u8 *) p, 0xFFFF, b);
}
