#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2012];
    u16 unk_2012;
} Unk1;

typedef struct {
    u8 unk_00[0x1434];
    s8 *unk_1434;
} Obj;
extern void func_0206cfac();
void func_02092850(s16 arg0) {
    volatile u16 pad;
    Unk1 *t;

    t   = (Unk1 *) (((Obj *) data_02158e98)->unk_1434);
    pad = 0;
    func_0206cfac(pad, (s8 *) t + 4 + arg0 * 0xA4, 0xA4);
    t->unk_2012 = (u16) (t->unk_2012 | 1);
}
