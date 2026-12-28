/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x94];
    s16 unk_94;
    s16 unk_96;
} Unk1;

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
    u8 unk_154[0x894];
    u8 *unk_9e8;
} Obj;

void func_02026bd8(void *);
void func_0203b7e8(void *);
void func_02025b50(void *);
void *func_0203653c(void *);
void func_020281f4(void *);
s32 func_02027fe8(void *, s32);
void func_02027fb0(void *, s32, s32);

void func_ov003_0216e700(void *arg0) {
    Obj *b;
    Unk1 *t;
    s16 r4;

    b          = (Obj *) ((u8 *) arg0);
    b->unk_152 = 0x153;
    func_02026bd8(arg0);
    func_0203b7e8(arg0);
    func_02025b50(arg0);
    t = (Unk1 *) ((u8 *) func_0203653c(arg0));
    if ((u8 *) t != NULL && t->unk_96 == 0) {
        r4 = t->unk_94;
        func_020281f4(arg0);
        *(s16 *) (b->unk_9e8 + 0x70) = r4;
        if (func_02027fe8(arg0, 3) <= 0x7D0) {
            return;
        }
        func_02027fb0(arg0, 3, 0x7D0);
        return;
    }
    if (func_02027fe8(arg0, 4) <= 0x3E8) {
        return;
    }
    func_02027fb0(arg0, 4, 0x3E8);
}
