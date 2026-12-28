#define M2C_SELF_func_020ed7a8
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x22];
    s16 unk_22;
} Obj;
void func_02072214(u8 *, s32, s32);
s32 func_020ed7a8(s32 arg0, s32 arg1) {
    Obj *p   = (Obj *) ((u8 *) data_02154dd8);
    u16 *dst = (u16 *) ((u8 *) p + 0x24);

    *dst = (u16) arg0;
    if (*(u32 *) data_02154ddc == 0) {
        return 0;
    }
    func_02072214(data_02154ddc, p->unk_22 * arg0 / 100, arg1);
    return 1;
}
