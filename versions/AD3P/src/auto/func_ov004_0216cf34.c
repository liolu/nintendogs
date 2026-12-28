/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
    u8 unk_154[0x330];
    s32 unk_484;
} Obj;

void func_02025bb0(void *);
void func_02026994(void *);
s16 func_020382d8();

void func_ov004_0216cf34(Obj *arg0) {
    arg0->unk_152 = func_020382d8();
    func_02026994(arg0);
    func_02025bb0(arg0);
    arg0->unk_484 = 0;
}
