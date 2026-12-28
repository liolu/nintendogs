#define M2C_SELF_func_0209fc18
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x22];
    s16 unk_22;
} Obj;
void func_0206c294(u8 *, s32, s32);
s32 func_0209fc18(s32 arg0, s32 arg1) {
    Obj *p   = (Obj *) ((u8 *) data_0215c7a8);
    u16 *dst = (u16 *) ((u8 *) p + 0x24);

    *dst = (u16) arg0;
    if (*(u32 *) data_0215c7ac == 0) {
        return 0;
    }
    func_0206c294(data_0215c7ac, p->unk_22 * arg0 / 100, arg1);
    return 1;
}
