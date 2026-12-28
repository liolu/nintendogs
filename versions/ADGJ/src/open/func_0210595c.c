#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    u16 unk_04;
    u16 unk_06;
    u16 unk_08;
} Obj;
extern void func_0210599c(M2C_UNK);
void func_0210595c(s32 arg0) {
    Obj *p = (Obj *) ((s8 *) func_02003844((s32 *) arg0, 0x15D4));

    p->unk_00 = 0;
    p->unk_04 = 0;
    p->unk_06 = 0;
    p->unk_08 = 0;
    func_0210599c((M2C_UNK) (s8 *) p);
    data_021569f0 = (void *) ((s32) (s8 *) p);
}
