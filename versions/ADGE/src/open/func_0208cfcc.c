#include "m2c.h"

typedef struct {
    u8 unk_00[0x22];
    u16 unk_22;
    u16 unk_24;
} Obj;
extern u8 data_02154350[];
extern u8 data_02154354[];
void func_02070e7c(void *p, s32 a, s32 b);
s32 func_0208cfcc(s32 arg0, s32 arg1) {
    Obj *p = (Obj *) ((u8 *) data_02154350);

    p->unk_22 = arg0;
    if (*(u32 *) data_02154354 == 0) {
        return 0;
    }
    func_02070e7c(&data_02154354, arg0 * p->unk_24 / 100, arg1);
    return 1;
}
