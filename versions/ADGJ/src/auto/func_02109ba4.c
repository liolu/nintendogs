/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
    s32 unk_08;
    s32 unk_0c;
} Obj;
u32 func_02002660(void *, void *);
u8 *func_02003844(s32, s32);
void func_0209dbd4(u16, void *, s32);
void func_02109ba4(s32 arg0) {
    s32 local;
    Obj *p;
    volatile u16 z;

    if (func_02002660(&local, 0) == 0) {
        data_02146a10 = local;
    }
    p         = (Obj *) func_02003844(arg0, 0x20);
    p->unk_00 = 0;
    p->unk_02 = 1;
    p->unk_04 = 0;
    p->unk_06 = 0;
    p->unk_08 = 0;
    z         = 0;
    func_0209dbd4(z, (u8 *) p + 0xc, 0x14);
    data_02156a1c = (u8 *) p;
}
