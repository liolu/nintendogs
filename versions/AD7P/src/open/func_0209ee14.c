#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x22];
    u16 unk_22;
    u16 unk_24;
} Obj;
void func_02071234(void *p, s32 a, s32 b);
s32 func_0209ee14(s32 arg0, s32 arg1) {
    Obj *p = (Obj *) ((u8 *) data_02159880);

    p->unk_22 = arg0;
    if (*(u32 *) data_02159884 == 0) {
        return 0;
    }
    func_02071234(&data_02159884, arg0 * p->unk_24 / 100, arg1);
    return 1;
}
