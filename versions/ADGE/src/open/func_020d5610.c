#include "m2c.h"

typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
    s32 unk_08;
    s32 unk_0c;
} Obj;
extern u32 data_0214427c;
extern u8 *data_02159e68;
u32 func_020026c4(void *, void *);
u8 *func_020038a8(s32, s32);
void func_0206cbc4(u16, void *, s32);
void func_020d5610(s32 arg0) {
    s32 local;
    Obj *p;
    volatile u16 z;

    if (func_020026c4(&local, 0) == 0) {
        data_0214427c = local;
    }
    p                  = (Obj *) func_020038a8(arg0, 0x24);
    p->unk_00   = 0;
    p->unk_02   = 1;
    p->unk_04   = 0;
    p->unk_06   = 0;
    p->unk_08   = 0;
    p->unk_0c = 0;
    z                  = 0;
    func_0206cbc4(z, (u8 *) p + 0x10, 0x14);
    data_02159e68 = (u8 *) p;
}
