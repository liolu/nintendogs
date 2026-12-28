#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x22];
    u16 unk_22;
    u16 unk_24;
} Obj;
void func_02071260(void *p, s32 a, s32 b);
s32 func_0209eb80(s32 arg0, s32 arg1) {
    Obj *p = (Obj *) ((u8 *) data_02158ffc);

    p->unk_22 = arg0;
    if (*(u32 *) data_02159000 == 0) {
        return 0;
    }
    func_02071260(&data_02159000, arg0 * p->unk_24 / 100, arg1);
    return 1;
}
