#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x22];
    u16 unk_22;
    u16 unk_24;
} Obj;
void func_020a1e88(void *p, s32 a, s32 b);
s32 func_0200bd88(s32 arg0, s32 arg1) {
    Obj *p = (Obj *) ((u8 *) data_0214a3e4);

    p->unk_22 = arg0;
    if (*(u32 *) data_0214a3e8 == 0) {
        return 0;
    }
    func_020a1e88(&data_0214a3e8, arg0 * p->unk_24 / 100, arg1);
    return 1;
}
